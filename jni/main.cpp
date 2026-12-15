#include <jni.h>
#include <android/log.h>
#include <dlfcn.h>
#include <stdint.h>

#define LOG_TAG "ExGangZones32"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, LOG_TAG, __VA_ARGS__)

uintptr_t pGameLib = 0;

void InitExGangZones32() 
{
    LOGI("ExGangZones32 has started successfully!");

    // Example offset for CGangWars::bGangWarsActive on GTA SA 32-bit (v2.00)
    // Replace with your specific patch logic / offsets:
    uintptr_t gangWarsActiveAddr = pGameLib + 0x8EB528;

    if (gangWarsActiveAddr) {
        *(uint8_t*)(gangWarsActiveAddr) = 1;
        LOGI("ExGangZones32: Gang wars unlocked across all zones.");
    }
}

JNIEXPORT jint JNI_OnLoad(JavaVM* vm, void* reserved) 
{
    pGameLib = (uintptr_t)dlopen("libGTASA.so", RTLD_NOW);
    if (!pGameLib) {
        LOGE("Could not locate libGTASA.so!");
        return JNI_VERSION_1_6;
    }

    InitExGangZones32();
    return JNI_VERSION_1_6;
}
