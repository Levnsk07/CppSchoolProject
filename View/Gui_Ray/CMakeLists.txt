cmake_minimum_required(VERSION 3.16)
project(playGround CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)


set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
)
FetchContent_Declare(
        raygui
        GIT_REPOSITORY https://github.com/raysan5/raygui.git
        GIT_TAG 4.0
)

FetchContent_MakeAvailable(raylib raygui)


target_sources(ViewLib PRIVATE
    Gui_ray.cpp Gui_ray.h
)

#add_executable(${PROJECT_NAME} main.cpp)

#target_include_directories(${PROJECT_NAME} PRIVATE ${raygui_SOURCE_DIR}/src)
#target_link_libraries(${PROJECT_NAME} PRIVATE raylib)

target_include_directories(ViewLib PRIVATE "${raygui_SOURCE_DIR}/src")
target_link_libraries (ViewLib PRIVATE raylib)


target_link_libraries(ViewLib PUBLIC DTO)
target_link_libraries(ViewLib PUBLIC Service)

# Для Windows: убираем черную консоль в Release-сборке (опционально)
if(WIN32)
    set_target_properties(${PROJECT_NAME} PROPERTIES WIN32_EXECUTABLE $<CONFIG:Release>)
endif()
