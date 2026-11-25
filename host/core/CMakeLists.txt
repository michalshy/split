add_library(split_host_core STATIC src/host.cpp)
target_compile_features(split_host_core PUBLIC cxx_std_23)
target_include_directories(split_host_core PUBLIC include)
target_link_libraries(split_host_core PUBLIC split_protocol)
target_compile_definitions(split_host_core
  PRIVATE SPLIT_VERSION="${PROJECT_VERSION}")
