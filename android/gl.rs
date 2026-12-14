//! Draws the current game frame with the phone's GPU (OpenGL ES 2): panel
//! scaling, filtering and the portrait backdrop. All calls come from the
//! session thread, which keeps the context current.
use super::Ptr;
use adventure_runtime::Viewport;
use std::ffi::{c_char,c_void};
#[link(name="EGL")]extern "C"{
    fn eglGetDisplay(id:Ptr)->Ptr;
    fn eglInitialize(d:Ptr,major:*mut i32,minor:*mut i32)->u32;
    fn eglChooseConfig(d:Ptr,attribs:*const i32,configs:*mut Ptr,size:i32,count:*mut i32)->u32;
    fn eglCreateWindowSurface(d:Ptr,config:Ptr,window:Ptr,attribs:*const i32)->Ptr;
    fn eglCreateContext(d:Ptr,config:Ptr,share:Ptr,attribs:*const i32)->Ptr;
    fn eglMakeCurrent(d:Ptr,draw:Ptr,read:Ptr,context:Ptr)->u32;
    fn eglDestroySurface(d:Ptr,s:Ptr)->u32;
    fn eglDestroyContext(d:Ptr,c:Ptr)->u32;
    fn eglQuerySurface(d:Ptr,s:Ptr,attribute:i32,value:*mut i32)->u32;
    fn eglSwapInterval(d:Ptr,interval:i32)->u32;
    fn eglSwapBuffers(d:Ptr,s:Ptr)->u32;
}
#[link(name="GLESv2")]extern "C"{
    fn glCreateShader(kind:u32)->u32;
    fn glShaderSource(shader:u32,count:i32,source:*const *const c_char,length:*const i32);
    fn glCompileShader(shader:u32);
    fn glCreateProgram()->u32;
    fn glAttachShader(program:u32,shader:u32);
    fn glBindAttribLocation(program:u32,index:u32,name:*const c_char);
    fn glLinkProgram(program:u32);
    fn glGetProgramiv(program:u32,name:u32,value:*mut i32);
    fn glUseProgram(program:u32);
    fn glGenTextures(n:i32,textures:*mut u32);
    fn glBindTexture(target:u32,texture:u32);
    fn glTexParameteri(target:u32,name:u32,value:i32);
    fn glTexImage2D(target:u32,level:i32,internal:i32,w:i32,h:i32,border:i32,format:u32,kind:u32,pixels:*const c_void);
    fn glTexSubImage2D(target:u32,level:i32,x:i32,y:i32,w:i32,h:i32,format:u32,kind:u32,pixels:*const c_void);
    fn glViewport(x:i32,y:i32,w:i32,h:i32);
    fn glClearColor(r:f32,g:f32,b:f32,a:f32);
    fn glClear(mask:u32);
    fn glEnableVertexAttribArray(index:u32);
    fn glVertexAttribPointer(index:u32,size:i32,kind:u32,normalized:u8,stride:i32,pointer:*const c_void);
    fn glDrawArrays(mode:u32,first:i32,count:i32);
    fn glGetUniformLocation(program:u32,name:*const c_char)->i32;
    fn glUniform1f(location:i32,value:f32);
}
const TEXTURE:u32=0x0de1;const RGBA:u32=0x1908;const BYTE:u32=0x1401;const FLOAT:u32=0x1406;
const VERTEX:&[u8]=b"attribute vec2 p;attribute vec2 t;varying vec2 v;void main(){v=t;gl_Position=vec4(p,0.0,1.0);}\0";
const FRAGMENT:&[u8]=b"precision mediump float;varying vec2 v;uniform sampler2D s;uniform float k;void main(){gl_FragColor=vec4(texture2D(s,v).rgb*k,1.0);}\0";
const THUMB:(i32,i32)=(24,18);

pub struct Gpu{
    display:usize,surface:usize,context:usize,light:i32,textures:[u32;2],size:(i32,i32),
}
unsafe fn shader(kind:u32,source:&[u8])->u32{
    let s=glCreateShader(kind);let text=source.as_ptr().cast::<c_char>();
    glShaderSource(s,1,&text,std::ptr::null());glCompileShader(s);s
}
unsafe fn texture(id:u32){
    glBindTexture(TEXTURE,id);
    for (name,value) in [(0x2801,0x2601),(0x2800,0x2601),(0x2802,0x812f),(0x2803,0x812f)]{glTexParameteri(TEXTURE,name,value)}
}
impl Gpu{
    pub unsafe fn new(window:Ptr)->Option<Self>{
        let display=eglGetDisplay(std::ptr::null_mut());
        if display.is_null()||eglInitialize(display,std::ptr::null_mut(),std::ptr::null_mut())==0{return None}
        // window surface, ES2, RGBA8888
        let want=[0x3033,4,0x3040,4,0x3024,8,0x3023,8,0x3022,8,0x3021,8,0x3038];
        let mut config=std::ptr::null_mut();let mut count=0;
        if eglChooseConfig(display,want.as_ptr(),&mut config,1,&mut count)==0||count<1{return None}
        let surface=eglCreateWindowSurface(display,config,window,std::ptr::null());
        if surface.is_null(){return None}
        let version=[0x3098,2,0x3038];
        let context=eglCreateContext(display,config,std::ptr::null_mut(),version.as_ptr());
        let mut gpu=Self{display:display as usize,surface:surface as usize,context:context as usize,light:0,textures:[0;2],size:(0,0)};
        if context.is_null()||eglMakeCurrent(display,surface,surface,context)==0{gpu.close();return None}
        eglSwapInterval(display,0);
        let program=glCreateProgram();
        glAttachShader(program,shader(0x8b31,VERTEX));glAttachShader(program,shader(0x8b30,FRAGMENT));
        glBindAttribLocation(program,0,c"p".as_ptr());glBindAttribLocation(program,1,c"t".as_ptr());
        glLinkProgram(program);
        let mut linked=0;glGetProgramiv(program,0x8b82,&mut linked);
        if linked==0{gpu.close();return None}
        glUseProgram(program);gpu.light=glGetUniformLocation(program,c"k".as_ptr());
        glGenTextures(2,gpu.textures.as_mut_ptr());
        for id in gpu.textures{texture(id)}
        glEnableVertexAttribArray(0);glEnableVertexAttribArray(1);
        Some(gpu)
    }
    pub unsafe fn size(&self)->(i32,i32){
        let(mut w,mut h)=(0,0);
        eglQuerySurface(self.display as Ptr,self.surface as Ptr,0x3057,&mut w);
        eglQuerySurface(self.display as Ptr,self.surface as Ptr,0x3056,&mut h);
        (w,h)
    }
    /// `dst` in window pixels, top-left origin; `uv` as left, top, right, bottom.
    unsafe fn quad(&self,window:(i32,i32),dst:[i32;4],uv:[f32;4]){
        let x=|v:i32|2.0*v as f32/window.0 as f32-1.0;let y=|v:i32|1.0-2.0*v as f32/window.1 as f32;
        let(l,t,r,b)=(x(dst[0]),y(dst[1]),x(dst[0]+dst[2]),y(dst[1]+dst[3]));
        let data:[f32;16]=[l,t,uv[0],uv[1], r,t,uv[2],uv[1], l,b,uv[0],uv[3], r,b,uv[2],uv[3]];
        glVertexAttribPointer(0,2,FLOAT,0,16,data.as_ptr().cast());
        glVertexAttribPointer(1,2,FLOAT,0,16,data.as_ptr().add(2).cast());
        glDrawArrays(5,0,4);
    }
    pub unsafe fn draw(&mut self,view:&Viewport,frame:&[u32])->bool{
        let(gw,gh)=view.guest_size();let window=self.size();
        if gw<=0||gh<=0||frame.len()!=(gw*gh)as usize||window.0<=0||window.1<=0{return false}
        glViewport(0,0,window.0,window.1);glClearColor(0.0,0.0,0.0,1.0);glClear(0x4000);
        if !view.covered(){
            // A tiny copy of the frame, filtered up, fills the space around the panels.
            let mut small=[0u32;(THUMB.0*THUMB.1)as usize];
            for y in 0..THUMB.1{for x in 0..THUMB.0{
                small[(y*THUMB.0+x)as usize]=frame[((y*gh/THUMB.1+gh/(2*THUMB.1))*gw+x*gw/THUMB.0+gw/(2*THUMB.0))as usize];
            }}
            glBindTexture(TEXTURE,self.textures[1]);
            glTexImage2D(TEXTURE,0,RGBA as i32,THUMB.0,THUMB.1,0,RGBA,BYTE,small.as_ptr().cast());
            let ratio=(window.0 as f32/window.1 as f32)/(gw as f32/gh as f32);
            let(u,v)=((ratio.min(1.0))/2.0,(1.0/ratio).min(1.0)/2.0);
            glUniform1f(self.light,0.55);
            self.quad(window,[0,0,window.0,window.1],[0.5-u,0.5-v,0.5+u,0.5+v]);
        }
        glBindTexture(TEXTURE,self.textures[0]);
        if self.size!=(gw,gh){
            glTexImage2D(TEXTURE,0,RGBA as i32,gw,gh,0,RGBA,BYTE,frame.as_ptr().cast());self.size=(gw,gh)
        }else{glTexSubImage2D(TEXTURE,0,0,0,gw,gh,RGBA,BYTE,frame.as_ptr().cast())}
        glUniform1f(self.light,1.0);
        for(src,dst)in view.panels(){
            // Half-texel inset keeps filtering inside each panel's own pixels.
            let uv=[(src[0]as f32+0.5)/gw as f32,(src[1]as f32+0.5)/gh as f32,
                ((src[0]+src[2])as f32-0.5)/gw as f32,((src[1]+src[3])as f32-0.5)/gh as f32];
            self.quad(window,dst,uv);
        }
        eglSwapBuffers(self.display as Ptr,self.surface as Ptr)!=0
    }
    pub unsafe fn close(&mut self){
        let display=self.display as Ptr;let none=std::ptr::null_mut();
        eglMakeCurrent(display,none,none,none);
        if self.surface!=0{eglDestroySurface(display,self.surface as Ptr);self.surface=0}
        if self.context!=0{eglDestroyContext(display,self.context as Ptr);self.context=0}
    }
}
