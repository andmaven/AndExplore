#include <jni.h>

void showToast(JNIEnv *env, jobject thiz, jobject context, jstring str) {

    jclass tclss = env->FindClass("android/widget/Toast");
    jint length = 0;
    jmethodID mid = env->GetStaticMethodID(tclss,"makeText","(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;");
    jobject job = env->CallStaticObjectMethod(tclss,mid,context,str,length);
    jmethodID showId = env->GetMethodID(tclss,"show","()V");
    env->CallVoidMethod(job,showId);

}