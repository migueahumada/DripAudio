#---------------------TESTING---------------------

cmake_minimum_required(VERSION 3.11)

project(UnitTests LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(${PROJECT_NAME} ../src/Vector.c testing.c)

# target_link_libraries(${PROJECT_NAME} PUBLIC Core)

target_include_directories(${PROJECT_NAME} PUBLIC ../inc)