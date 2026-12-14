//! App-local rotation request, issued only by the UI-thread two-finger hold.
//! No write to Android's system auto-rotate setting and no activity restart.
use super::Activity;
use jni_sys::{JNIEnv,jobject,jvalue};
use std::ffi::CStr;
pub unsafe fn request(activity:*mut Activity,orientation:i32)->bool{
    if activity.is_null()||!matches!(orientation,6|7|13){return false}
    let env=(*activity).env.cast::<JNIEnv>();let obj=(*activity).clazz as jobject;
    if env.is_null()||(*env).is_null()||obj.is_null(){return false}
    let j=&**env;
    let (Some(class),Some(lookup),Some(call),Some(drop_ref),Some(check),Some(clear))=
        (j.GetObjectClass,j.GetMethodID,j.CallVoidMethodA,j.DeleteLocalRef,j.ExceptionCheck,j.ExceptionClear)else{return false};
    if check(env)!=0{return false}
    let cls=class(env,obj);
    if cls.is_null(){if check(env)!=0{clear(env)}return false}
    let method=lookup(env,cls,c"setRequestedOrientation".as_ptr(),c"(I)V".as_ptr());
    if !method.is_null(){call(env,obj,method,&jvalue{i:orientation})}
    let failed=check(env)!=0;
    if failed{clear(env)}
    drop_ref(env,cls);
    !failed&&!method.is_null()
}

/// Sticky immersive mode: the system bars and gesture handle stay hidden, so a
/// tap near the bottom edge cannot reach the window or recents buttons.
/// Call only from the UI thread.
pub unsafe fn immersive(activity:*mut Activity){
    if activity.is_null(){return}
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
            if !method.is_null(){call(env,view,method,&jvalue{i:0x1706})}
            drop_ref(env,cls);
        }
    }
    if check(env)!=0{clear(env)}
    if !view.is_null(){drop_ref(env,view)}
    if !window.is_null(){drop_ref(env,window)}
}