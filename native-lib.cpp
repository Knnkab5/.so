#include <jni.h>
#include <string>

extern "C" JNIEXPORT jstring JNICALL
Java_com_executor_MainActivity_inject(JNIEnv* env, jobject) {
    return env->NewStringUTF("Hello from Termux!");
}
