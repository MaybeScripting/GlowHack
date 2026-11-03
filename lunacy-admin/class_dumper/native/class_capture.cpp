#include <jni.h>
#include <jvmti.h>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>

namespace {
std::filesystem::path output;
std::mutex lock;
unsigned seen{}, standard{};
void JNICALL capture(jvmtiEnv*, JNIEnv*, jclass, jobject, const char* name, jobject,
                     jint length, const unsigned char* data, jint*, unsigned char**) {
    std::lock_guard<std::mutex> guard(lock);
    ++seen;
    const bool valid = length >= 10 && data[0] == 0xca && data[1] == 0xfe && data[2] == 0xba && data[3] == 0xbe;
    std::ofstream log(output / "capture.tsv", std::ios::app);
    log << (name ? name : "<anonymous>") << '\t' << length << '\t' << valid << '\n';
    if (!valid || !name) return;
    std::string safe(name);
    if (safe.find("..") != std::string::npos || safe.find(':') != std::string::npos || safe.front() == '/') return;
    std::error_code ec;
    auto path = output / "classes" / (safe + ".class");
    std::filesystem::create_directories(path.parent_path(), ec);
    if (ec) return;
    std::ofstream file(path, std::ios::binary);
    file.write(reinterpret_cast<const char*>(data), length);
    if (file) ++standard;
}
}
extern "C" JNIEXPORT jint JNICALL Agent_OnLoad(JavaVM* vm, char* options, void*) {
    if (!options || !*options) return JNI_ERR;
    output = std::filesystem::absolute(options);
    std::error_code ec;
    if (!std::filesystem::create_directory(output, ec) || ec) return JNI_ERR;
    jvmtiEnv* env{};
    if (vm->GetEnv(reinterpret_cast<void**>(&env), JVMTI_VERSION_1_2) != JNI_OK) return JNI_ERR;
    jvmtiCapabilities caps{};
    caps.can_generate_all_class_hook_events = 1;
    const auto cap = env->AddCapabilities(&caps);
    jvmtiEventCallbacks callbacks{};
    callbacks.ClassFileLoadHook = capture;
    const auto cb = env->SetEventCallbacks(&callbacks, sizeof(callbacks));
    const auto event = env->SetEventNotificationMode(JVMTI_ENABLE, JVMTI_EVENT_CLASS_FILE_LOAD_HOOK, nullptr);
    std::ofstream(output / "agent-status.txt") << "capabilities=" << cap << " callbacks=" << cb << " event=" << event << '\n';
    return cap == JVMTI_ERROR_NONE && cb == JVMTI_ERROR_NONE && event == JVMTI_ERROR_NONE ? JNI_OK : JNI_ERR;
}
extern "C" JNIEXPORT void JNICALL Agent_OnUnload(JavaVM*) {
    std::ofstream(output / "counts.txt") << "seen=" << seen << " standard=" << standard << '\n';
}
