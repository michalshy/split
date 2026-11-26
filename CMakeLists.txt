cmake_minimum_required(VERSION 3.25)

project(split VERSION 0.0.1 LANGUAGES CXX)

option(SPLIT_BUILD_TESTS "Build Split's tests" ${PROJECT_IS_TOP_LEVEL})
option(SPLIT_BUILD_EXAMPLES "Build Split's examples" ON)

add_subdirectory(protocol)
add_subdirectory(lib)
add_subdirectory(host)

if(SPLIT_BUILD_EXAMPLES AND WIN32)
    add_subdirectory(examples)
  endif()

if(SPLIT_BUILD_TESTS)
  enable_testing()
  add_subdirectory(tests)
endif()
