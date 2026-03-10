cmake_minimum_required(VERSION 3.10)
project(DietProject VERSION 1.0 LANGUAGES CXX)

# Стандарт C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# DLL библиотека
add_library(VegetablesLib SHARED
    src/Vegetables.cpp
)

# Заголовочные файлы для библиотеки
target_include_directories(VegetablesLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Макрос для экспорта DLL
target_compile_definitions(VegetablesLib PRIVATE VEGETABLES_LIBRARY)

# Основное приложение
add_executable(DietApp
    main.cpp
)

# Подключение библиотеки к приложению
target_link_libraries(DietApp PRIVATE VegetablesLib)
target_include_directories(DietApp PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)