"""Compile guarded versions of generated raster loops without editing the inputs."""
import concurrent.futures
import os
from pathlib import Path
import re
import subprocess
import sys

BACK = re.compile(r'goto L([a-f0-9]+);\}\n')
ACCESS = re.compile(r'\b(LD|ST)\(u(?:8|16|32),([124]),\((\d+)u\+r([0-7])\),')
LABEL = re.compile(r'\bL([a-f0-9]+)\b')
WRITE = re.compile(r'\b(r[0-7])\s*(?:[+*/&|^<>-]*=(?!=)|\+\+|--)')


def specialize(src):
    # Only enter a fast copy at the loop header. Interior dispatch targets
    # and out-of-range inputs retain the original fault and register handling.
    pieces = []
    end = 0
    for back in BACK.finditer(src):
        header = 'L' + back[1]
        start = src.rfind(header + ':steps', max(end, back.start()-12000), back.start())
        if start < 0:
            continue
        body = src[start:back.end()]
        if ('ST(u16,2,' not in body or 'X->exec' in body or 'LOAD_REGS' in body
                or '\nu32 ' in body or body.count('goto out_flags') != 1
                or 'r4' in WRITE.findall(body) or 'dispatch:' in body):
            continue
        ranges = {}
        def checked(m):
            reg = 'r' + m[4]
            # A register may advance at the bottom of the loop. Never reuse a
            # guard after a write to the base, even on another branch.
            if int(m[3]) > 4096 or reg in WRITE.findall(body[:m.start()]):
                return m[0]
            ranges[reg] = max(ranges.get(reg,0), int(m[3])+int(m[2]))
            return 'BW_' + m[0]
        fast = ACCESS.sub(checked,body)
        if fast.count('BW_') < 4 or 'r4' not in ranges:
            continue
        labels = set(re.findall(r'^(L[0-9a-f]+):',body,re.M))
        suffix = '_fast_'+back[1]
        fast = LABEL.sub(lambda m:m[0]+suffix if m[0] in labels else m[0],fast)
        guard = ' && '.join(f'{r}>=65536u && (u64){r}+{n}u<=X->limit' for r,n in ranges.items())
        # Recheck moving pointers on each back edge. No access is speculated.
        code = (header+':if('+guard+'){\n'+fast.split(':',1)[1].replace('goto '+header+suffix+';', 'goto '+header+';')
                +'}else{\n'+body.split(':',1)[1]+'}\n')
        pieces.extend((src[end:start],code))
        end = back.end()
    if not pieces:
        return None
    pieces.append(src[end:])
    return ('''#define BW_LD(T,N,a,P) ({T v_;__builtin_memcpy(&v_,mem+(a),N);(u32)v_;})
#define BW_ST(T,N,a,x,P) {T v_=(T)(x);__builtin_memcpy(mem+(a),&v_,N);}
''' + ''.join(pieces))


def compile_part(args):
    clang, source, output = args
    text = specialize(source.read_text())
    if text is None:
        return None
    obj = output / (source.parents[1].name + '_' + source.stem + '.o')
    subprocess.run([clang, '--target=aarch64-linux-android28','-O3','-mtune=cortex-a76',
                    '-ffreestanding','-fno-strict-aliasing','-fwrapv','-fno-unwind-tables',
                    '-fno-asynchronous-unwind-tables','-w','-x','c','-c','-','-o',obj],
                   input=text.encode(),check=True)
    return obj


if __name__ == '__main__':
    output = Path(sys.argv[2])
    output.mkdir(exist_ok=True,parents=True)
    jobs = [(sys.argv[1],p,output) for p in sorted(Path('work').glob('a[12]/turbo/part*.c'))
            if 'ST(u16,2,' in p.read_text()]
    with concurrent.futures.ThreadPoolExecutor(min(os.cpu_count() or 2,6)) as pool:
        objects = list(filter(None,pool.map(compile_part,jobs)))
    (output/'objects.txt').write_text('\n'.join(str(p.resolve()) for p in objects))
    print('Optimized translation units:',len(objects))
