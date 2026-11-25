add_executable(split_host src/main.cpp)
set_target_properties(split_host PROPERTIES OUTPUT_NAME split)
target_link_libraries(split_host PRIVATE split_host_core)
