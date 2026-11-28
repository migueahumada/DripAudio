cmake_minimum_required(VERSION 3.11)

project(DripAudio LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(HEADERS inc/AudioFile.h)

set(SOURCES src/AudioFile.c
			src/main.c)

add_executable(${PROJECT_NAME} ${SOURCES} ${HEADERS})

target_include_directories(${PROJECT_NAME} PUBLIC inc)
