

add_subdirectory(DAO)
add_subdirectory(DTO)

add_library(database INTERFACE)
target_include_directories(database INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(database INTERFACE
        DTO
        DAO
)