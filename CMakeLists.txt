cmake_minimum_required(VERSION 3.10)

project(albumsingleton)

add_executable(albumsingleton main.cpp)

install(TARGETS albumsingleton RUNTIME DESTINATION bin)
