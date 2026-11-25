add_library(split_agent STATIC src/agent.cpp)
target_compile_features(split_agent PRIVATE cxx_std_23)
target_include_directories(split_agent PUBLIC include)
target_link_libraries(split_agent PRIVATE split_protocol)
