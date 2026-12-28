add_library(sort_lib SHARED sort.cpp)

target_include_directories(sort_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

set_target_properties(sort_lib PROPERTIES
    WINDOWS_EXPORT_ALL_SYMBOLS ON
)