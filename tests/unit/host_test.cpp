#include "split/host/host.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("host reports a version") {
    REQUIRE_FALSE(split::host::version().empty());
}
