cmake_minimum_required(VERSION 3.32)

project(cqhpp)

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Boost CONFIG REQUIRED)
find_package(OpenSSL REQUIRED)

add_executable(main
  src/main.cpp
)

target_include_directories(main PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(main PRIVATE
  Boost::headers
  OpenSSL::SSL
)

target_compile_options(main PRIVATE
  -g
  -freflection
  -fcontracts
  -fcontract-evaluation-semantic=observe
)
