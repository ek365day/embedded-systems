cmake_minimum_required(VERSION 3.13)

# Подключаем Pico SDK (строка должна идти ДО команды project)
include(pico_sdk_import.cmake)

project(blink C CXX ASM)
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

# Инициализируем SDK
pico_sdk_init()

# Указываем, из каких исходников собирать прошивку
add_executable(blink
    main.c
)

# Подключаем стандартную библиотеку Pico (для работы GPIO и sleep_ms)
target_link_libraries(blink pico_stdlib)

# Создаём дополнительные форматы прошивки (.uf2, .bin, .hex)
pico_add_extra_outputs(blink)
