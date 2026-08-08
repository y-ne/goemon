cmake_minimum_required(VERSION 3.13...3.27)

include(pico_sdk_import.cmake)

project(goemon)

pico_sdk_init()

add_executable(goemon
	main.c
)

pico_enable_stdio_usb(goemon 1)
pico_enable_stdio_uart(goemon 0)

target_link_libraries(goemon pico_stdlib pico_multicore)

pico_add_extra_outputs(goemon)
