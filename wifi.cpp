#include <iostream>
#include <cstdlib>
#include <cstdio>
#include <string>

// Run shell command and capture output
std::string runCmd(const char* cmd) {
    char buffer[128];
    std::string result;
    FILE* pipe = popen(cmd, "r");
    if (!pipe) return "";
    while (fgets(buffer, sizeof(buffer), pipe) != nullptr) {
        result += buffer;
    }
    pclose(pipe);
    return result;
}

int main() {
    while (true) {
        std::string wifi = runCmd("termux-wifi-connectioninfo");

        // Find RSSI in JSON
        size_t pos = wifi.find("\"rssi\":");
        if (pos != std::string::npos) {
            int rssi = std::stoi(wifi.substr(pos + 7));
            std::cout << "WiFi RSSI: " << rssi << " dBm\n";

            if (rssi < -70) {
                runCmd("termux-vibrate -d 500");
                runCmd("termux-media-player play /system/media/audio/ui/Effect_Tick.ogg");
            }
        }

        sleep(5); // check every 5 seconds
    }
    return 0;
}
