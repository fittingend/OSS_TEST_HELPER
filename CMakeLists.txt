cmake_minimum_required(VERSION 3.20)
project(OSS_TEST_HELPER VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(OSS_TEST_HELPER
  src/main.cpp
  src/trigger.cpp
  src/processor.cpp
  src/jsonl_reader.cpp
  src/jsonl_writer.cpp
)

target_include_directories(
  OSS_TEST_HELPER PRIVATE
  include
  include/vendor
)
