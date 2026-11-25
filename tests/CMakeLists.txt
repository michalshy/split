include(FetchContent)
FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG v3.7.1
  GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(Catch2)
include(Catch)

add_subdirectory(unit)

add_library(split_header_check_cxx17 OBJECT header_check.cpp)
target_include_directories(split_header_check_cxx17 PRIVATE $<TARGET_PROPERTY:split_agent,INTERFACE_INCLUDE_DIRECTORIES>)
set_target_properties(split_header_check_cxx17 PROPERTIES
  CXX_STANDARD 17
  CXX_STANDARD_REQUIRED ON
  CXX_EXTENSIONS OFF
)
