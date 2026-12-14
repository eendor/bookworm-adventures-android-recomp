//! Worker-owned AAudio sink. No pointer to guest memory escapes the game thread.
use super::{Ptr,Process};
use std::{ptr::null_mut,collections::VecDeque};
#[link(name="aaudio")]extern "C"{
    fn AAudio_createStreamBuilder(out:*mut Ptr)->i32;
    fn AAudioStreamBuilder_delete(b:Ptr)->i32;
    fn AAudioStreamBuilder_setSampleRate(b:Ptr,sample_rate:i32);
    fn AAudioStreamBuilder_setChannelCount(b:Ptr,channels:i32);
    fn AAudioStreamBuilder_setFormat(b:Ptr,format:i32);
    fn AAudioStreamBuilder_setUsage(b:Ptr,usage:i32);
    fn AAudioStreamBuilder_setPerformanceMode(b:Ptr,mode:i32);
    fn AAudioStreamBuilder_openStream(b:Ptr,stream:*mut Ptr)->i32;
    fn AAudioStreamBuilder_setBufferCapacityInFrames(b:Ptr,frames:i32);
    fn AAudioStream_setBufferSizeInFrames(s:Ptr,frames:i32)->i32;
    fn AAudioStream_getFramesWritten(s:Ptr)->i64;
    fn AAudioStream_getFramesRead(s:Ptr)->i64;
    fn AAudioStream_requestStart(s:Ptr)->i32;
    fn AAudioStream_requestStop(s:Ptr)->i32;
    fn AAudioStream_close(s:Ptr)->i32;
    fn AAudioStream_write(s:Ptr,src:*const i16,frames:i32,timeout:i64)->i32;
}
// Frames at 48 kHz. The cushion covers slow game frames; beyond the ceiling,
// old sound is dropped so effects never lag far behind the screen.
const CAPACITY:i32=19200; const CUSHION:usize=5760; const LOW:i64=960; const CEILING:usize=12000;
pub struct Output{stream:Ptr,pending:VecDeque<i16>}
impl Output{
    pub fn new()->Self{Self{stream:null_mut(),pending:VecDeque::new()}}
    unsafe fn open(&mut self)->Result<(),String>{
        let mut b=null_mut();let status=AAudio_createStreamBuilder(&mut b);
        if status<0||b.is_null(){return Err(format!("AAudio builder {status}"))}
        AAudioStreamBuilder_setSampleRate(b,48000);AAudioStreamBuilder_setChannelCount(b,2);
        AAudioStreamBuilder_setFormat(b,1);AAudioStreamBuilder_setUsage(b,14);AAudioStreamBuilder_setPerformanceMode(b,10);
        AAudioStreamBuilder_setBufferCapacityInFrames(b,CAPACITY);
        let mut s=null_mut();let status=AAudioStreamBuilder_openStream(b,&mut s);AAudioStreamBuilder_delete(b);
        if status<0||s.is_null(){return Err(format!("AAudio open {status}"))}
        AAudioStream_setBufferSizeInFrames(s,CAPACITY);
        let status=AAudioStream_requestStart(s);if status<0{AAudioStream_close(s);return Err(format!("AAudio start {status}"))}
        self.stream=s;Ok(())
    }
    pub unsafe fn pause(&mut self){
        if !self.stream.is_null(){AAudioStream_requestStop(self.stream);AAudioStream_close(self.stream);self.stream=null_mut()}
        self.pending.clear();
    }
    pub unsafe fn pump(&mut self,p:&mut Process)->Result<(),String>{
        self.pending.extend(p.take_audio().map_err(|e|format!("PCM {e:?}"))?);
        if self.pending.is_empty(){return Ok(())}
        if self.stream.is_null(){self.open()?}
        let excess=self.pending.len().saturating_sub(2*CEILING);self.pending.drain(..excess);
        // Start, or a drained stream after silence or a stall: rebuild the cushion first.
        if AAudioStream_getFramesWritten(self.stream)-AAudioStream_getFramesRead(self.stream)<LOW{
            for _ in 0..2*CUSHION{self.pending.push_front(0)}
        }
        let buf=self.pending.make_contiguous();
        let n=AAudioStream_write(self.stream,buf.as_ptr(),(buf.len()/2)as i32,0);
        if n<0{self.pause();return Err(format!("AAudio write {n}"))}
        self.pending.drain(..2*n as usize);Ok(())
    }
}
impl Drop for Output{fn drop(&mut self){unsafe{self.pause()}}}
