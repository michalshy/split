add_executable(spike main.cpp)
set_property(TARGET spike PROPERTY MSVC_DEBUG_INFORMATION_FORMAT Embedded)
target_compile_options(spike PRIVATE /Gy)
target_compile_features(spike PRIVATE cxx_std_23)
target_link_options(spike PRIVATE /FUNCTIONPADMIN /OPT:NOREF /OPT:NOICF /DEBUG:FULL)

if(CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
  target_compile_options(spike PRIVATE /hotpatch "SHELL:-Xclang -mno-constructor-aliases")
endif()
