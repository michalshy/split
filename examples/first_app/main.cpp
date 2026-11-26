#include <chrono>
#include <print>
#include <thread>

using namespace std::chrono_literals;

int compute(int n) {
    return n * n;
}

int main() {
    int n = 1;
    while (true) {
        std::print("Hello Split: {}\n", compute(n++));
        std::this_thread::sleep_for(1s);
    }
}
