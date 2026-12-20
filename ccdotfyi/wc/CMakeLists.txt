cmake_minimum_required(VERSION 3.20)
project(ccwc LANGUAGES CXX)

add_executable(ccwc main.cpp)

target_compile_features(ccwc PRIVATE cxx_std_20)

target_compile_options(ccwc PRIVATE
    -Wall -Wextra -Wpedantic
    $<$<CONFIG:Debug>:-fsanitize=address,undefined>
)

target_link_options(ccwc PRIVATE
    $<$<CONFIG:Debug>:-fsanitize=address,undefined>
)
