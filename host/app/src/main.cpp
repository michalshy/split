#include "split/host/host.h"
#include "split/protocol.h"

#include <print>

int main() {
    std::println("split {} (protocol {})", split::host::version(), split::protocol::kVersion);
    return 0;
}
