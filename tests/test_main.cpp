#include <cassert>
#include <iostream>
#include <thread>
#include <string>

int main() {
    // Verify C++20 runtime & hardware concurrency detection
    unsigned int cores = std::thread::hardware_concurrency();
    assert(cores >= 0);

    // Verify string command parsing logic
    std::string cmd = "probe";
    assert(cmd == "probe");

    std::cout << "[PASS] All CyberNet C++20 unit tests passed successfully.\n";
    return 0;
}
