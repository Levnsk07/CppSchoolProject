add_library(DTO STATIC
        Food.cpp Food.h
        Order.cpp Order.h
)

target_include_directories(DTO PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)