# Bookworm Adventures — Android recompilation

Personal hobby port of *Bookworm Adventures* and *Bookworm Adventures Vol. 2*
for Android/ARM64, built by static recompilation of the original x86 engine
with Capstone, with a checked Rust runtime for Win32/DirectDraw/DirectSound
semantics and a whole-function C backend compiled per target.

## About this repository

This repository now contains the full local project tree — source, generated
backend, host tools, build output, test evidence and screenshots — with three
deliberate exceptions:

- **Files over GitHub's 100 MB per-file git limit** (53 files, ~10.1 GB,
  mostly duplicate `.exe`/`.ap_` build outputs in `target/` and `work/`).
  The Android APK is available from [GitHub Releases](https://github.com/eendor/bookworm-adventures-android-recomp/releases/latest).
- **Original game asset packs** (`.bwa` / `.bwm` / `.bwi` / `.pak`).
  The games are commercial PopCap titles — supply your own legally owned
  copies locally if you want to build a playable app; nothing here grants
  any rights in them.
- **The local signing key** (`*.p12`). Never commit a signing identity to a
  public repository; the packager refuses to rotate it silently.


## Layout

- `runtime/` — checked guest memory/CPU semantics, virtual filesystem,
  DirectDraw/DirectSound/BASS/music handling, aspect-ratio scaling,
  GPU presentation and the in-app volume chooser logic.
- `android/` — NativeActivity app: one launcher icon, an in-app chooser for
  Adventures / Vol. 2, Vulkan presentation (OpenGL ES and CPU fallbacks), AAudio output,
  landscape display and app-private saves.
- `tools/` — offline host tools: IDA-listing input verification, Capstone
  lifting, the per-block and whole-function (`turbo`) backends, host gates,
  boot benchmarks and the local APK packager.
- `music_local/` — small standalone music-bank helper crate.
- `work/` — host-side working tree: generated backend, audit/evidence
  screenshots, IDA databases (`.i64`) and listings (`.asm`). Original asset
  packs and executables over the 100 MB limit remain local-only (above).
- `target/` — Rust build output (host tools and Android libraries).

## Display controls in v0.7.4

Hold the phone in either landscape direction. The whole game frame keeps
its original proportions, with space on the sides of wider screens. Tap
briefly with two fingers to show or hide Android's status and navigation
bars. To fill the available area, turn on **Stretch** below the volume
buttons. The launcher remembers this setting for both games.

### Optional ARM64 loop optimization

The local 0.7.4 build uses optimized objects for pixel loops. From the
workspace root, run the following in PowerShell with `$clang` set to the
NDK's `clang.exe` path. Regenerate the objects after changing the translated
C inputs. Omit the environment variable to use the ordinary archives.

```powershell
python tools/arm64_loops.py $clang target/guarded-loops
if ($LASTEXITCODE -ne 0) { throw 'Loop compilation failed' }
$env:ADVENTURES_LOOP_OBJECTS = (Resolve-Path target/guarded-loops/objects.txt).Path
cargo build --release -p adventure-android --target aarch64-linux-android
```

## Building

Because the generated backend and assets are still required locally, the
Android app does not link until you generate them on your own machine from
game copies you own (see `tools/src/bin/turbo.rs` and `native.rs`).

- Builds were done on Windows (MSVC host tools) and with the NDK clang for
  `aarch64-linux-android`; `runtime/build.rs` uses Win32 locale APIs, so
  expect a Windows host for the full pipeline.
- The packager requires the existing local signing key. Back up any previous
  APK before packaging, as the tool uses a fixed output filename.
- Progress saves use each game's own Menu → Quit To Main Menu flow; the app
  then autosaves to app-private storage.

## Testing

See `TESTED.md` for the off-device verification performed on 14 Dec 2026.

## Download

[Download v0.7.4 for Android ARM64](https://github.com/eendor/bookworm-adventures-android-recomp/releases/download/v0.7.4/Bookworm-Adventures-v0.7.4-vulkan-arm64.apk) (501 MiB). Requires Android 9 or later.
