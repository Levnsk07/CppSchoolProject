

#    add_subdirectory(wxWidgets)
add_subdirectory(Console_View)

add_library(ViewLib INTERFACE)
target_include_directories(ViewLib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(ViewLib INTERFACE active_view)
