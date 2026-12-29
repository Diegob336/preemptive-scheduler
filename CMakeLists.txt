cmake_minimum_required(VERSION 3.23)

project(preemptive-scheduler C CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(scheduler)

target_sources(scheduler PRIVATE 
    src/main.c
    src/scheduler.c
    src/queue.c
)

target_include_directories(scheduler PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/inc")

# Tests
add_executable(queue-test tests/queue-test.cpp src/queue.c)
target_include_directories(queue-test PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/inc")
target_link_libraries(queue-test PRIVATE GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(queue-test)
