file(GLOB children CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*")

foreach(child IN LISTS children)
  if(EXISTS "${child}/CMakeLists.txt")
    add_subdirectory("${child}")
  endif()
endforeach()
