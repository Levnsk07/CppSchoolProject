add_library(Service STATIC
        FoodService.cpp FoodService.h
        OrderService.cpp OrderService.h
)

target_include_directories(Service PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

#target_link_libraries(ViewLib INTERFACE DAO)