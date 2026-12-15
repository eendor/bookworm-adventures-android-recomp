//! Android system bar visibility. Orientation is set in the manifest.
use super::Activity;
use jni_sys::{JNIEnv,jobject,jvalue};
use std::ffi::CStr;

extern "C"{fn ANativeActivity_setWindowFlags(activity:*mut Activity,add:u32,remove:u32);}
/// The fullscreen theme sets a window flag independently of decor visibility.
/// Call only from the UI thread.
pub unsafe fn system_bars(activity:*mut Activity,visible:bool){
    if activity.is_null(){return}
    const FULLSCREEN:u32=0x400;
    let (add,remove)=if visible{(0,FULLSCREEN)}else{(FULLSCREEN,0)};
    ANativeActivity_setWindowFlags(activity,add,remove);
    let env=(*activity).env.cast::<JNIEnv>();let obj=(*activity).clazz as jobject;
    if env.is_null()||(*env).is_null()||obj.is_null(){return}
    let j=&**env;
    let (Some(class),Some(lookup),Some(object),Some(call),Some(drop_ref),Some(check),Some(clear))=
        (j.GetObjectClass,j.GetMethodID,j.CallObjectMethodA,j.CallVoidMethodA,j.DeleteLocalRef,j.ExceptionCheck,j.ExceptionClear)else{return};
    let none=[jvalue{i:0}];
    let step=|target:jobject,name:&CStr,signature:&CStr|->jobject{
        if target.is_null()||check(env)!=0{return std::ptr::null_mut()}
        let cls=class(env,target);
        if cls.is_null(){return std::ptr::null_mut()}
        let method=lookup(env,cls,name.as_ptr(),signature.as_ptr());
        drop_ref(env,cls);
        if method.is_null(){std::ptr::null_mut()}else{object(env,target,method,none.as_ptr())}
    };
    let window=step(obj,c"getWindow",c"()Landroid/view/Window;");
    let view=step(window,c"getDecorView",c"()Landroid/view/View;");
    if !view.is_null()&&check(env)==0{
        let cls=class(env,view);
        if !cls.is_null(){
            let method=lookup(env,cls,c"setSystemUiVisibility".as_ptr(),c"(I)V".as_ptr());
            // stable layout | under navigation | under status | hide both | sticky
            if !method.is_null(){call(env,view,method,&jvalue{i:if visible{0}else{0x1706}})}
            drop_ref(env,cls);
        }
    }
    if check(env)!=0{clear(env)}
    if !view.is_null(){drop_ref(env,view)}
    if !window.is_null(){drop_ref(env,window)}
}
