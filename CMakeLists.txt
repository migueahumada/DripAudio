cmake_minimum_required(VERSION 3.11)

project(DripAudio LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(README_FILE README.md)

set(HEADERS inc/Vector.h
			inc/Prerequisites.h
			inc/Application.h
			inc/Scene.h
			inc/AudioFile.h)

set(SOURCES src/Application.c
			src/Vector.c
			src/AudioFile.c
			src/Scene.c
			src/main.c)

add_executable(${PROJECT_NAME} ${SOURCES} ${HEADERS} ${README_FILE})

target_include_directories(${PROJECT_NAME} PUBLIC inc)

add_subdirectory(testing)

if(WIN32)
  target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_SOURCE_DIR}/libs/raylib-6.0_win64_msvc16/include)
  
  target_link_libraries(${PROJECT_NAME} PRIVATE ${CMAKE_SOURCE_DIR}/libs/raylib-6.0_win64_msvc16/lib/raylib.lib winmm)
endif(WIN32)
