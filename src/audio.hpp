#pragma once
#include <chrono>
#include <string>

namespace audio {
    void start(std::wstring marker, std::wstring muteSound, std::wstring unmuteSound);
    void setCustomSounds(std::wstring muteSound, std::wstring unmuteSound);
    void request(bool mute, bool playCue);
    void unmuteAfter(std::chrono::milliseconds delay, bool playCue);
    void shutdown();
}
