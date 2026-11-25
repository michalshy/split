#include <split/host/host.hpp>
#include <split/protocol.hpp>

#include <print>

int main() {
    std::println("split {} (protocol {})", split::host::version(), split::protocol::kVersion);
    return 0;
}
