# Полезный ключик для тех, кто использует Visual Studio.
set(CMAKE_SUPPRESS_REGENERATION true)

cmake_minimum_required(VERSION 3.16)
project(SortLibrary LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Корень проекта — родитель src/
get_filename_component(PROJECT_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/.." ABSOLUTE)

# googletest лежит в <корень>/lib/googletest
add_subdirectory("${PROJECT_ROOT}/lib/googletest" googletest)

# Библиотека сортировок
add_subdirectory(sort)
set(SORT_LIB sort_lib)

# Тесты
enable_testing()
add_subdirectory(test)
