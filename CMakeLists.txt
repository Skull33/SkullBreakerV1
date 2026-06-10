cmake_minimum_required(VERSION 4.2)
project(SkullBreakerV1)

set(CMAKE_CXX_STANDARD 20)
set(SDL3_PATH "${CMAKE_SOURCE_DIR}/SDL3-3.4.10/x86_64-w64-mingw32")
include_directories(${SDL3_PATH}/include)
link_directories(${SDL3_PATH}/lib)
add_executable(SkullBreakerV1 main.cpp)
target_link_libraries(SkullBreakerV1 SDL3)
