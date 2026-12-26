cmake_minimum_required(VERSION 3.16)

project(move_shit_ex)

add_executable(ex move_shit.cpp)
target_link_libraries(ex PRIVATE cqhpp::cqhpp)
