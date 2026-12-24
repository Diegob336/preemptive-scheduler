cmake_minimum_required(VERSION 3.23)

project(preemptive-scheduler)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(scheduler)

target_sources(scheduler PRIVATE src/main.c)

target_include_directories(scheduler PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/inc")

