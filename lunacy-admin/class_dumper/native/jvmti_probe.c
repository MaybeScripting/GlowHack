#include <jni.h>
#include <jvmti.h>
#include <stdio.h>

JNIEXPORT jint JNICALL Agent_OnLoad(JavaVM *vm, char *options, void *reserved)
{
    jvmtiEnv *environment = NULL;
    (void)options;
    (void)reserved;
    jint result = (*vm)->GetEnv(vm, (void **)&environment, JVMTI_VERSION_1_0);
    fprintf(stderr, "JVMTI probe: GetEnv=%d, environment=%s\n", result,
            environment ? "present" : "absent");
    return result == JNI_OK && environment ? JNI_OK : JNI_ERR;
}
