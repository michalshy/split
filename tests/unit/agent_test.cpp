#include "split/split.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("agent init, sync and shutdown run without a host") {
    REQUIRE(split::init());
    split::sync();
    split::shutdown();
}
