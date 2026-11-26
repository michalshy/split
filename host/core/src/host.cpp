#include "split/host/host.h"

namespace split::host {

std::string_view version() {
    return SPLIT_VERSION;
}

} // namespace split::host
