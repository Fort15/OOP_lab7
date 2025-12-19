cmake_minimum_required(VERSION 3.10)

project(lab7)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(LIB_SOURCES
 src/arena.cpp
 src/factory.cpp
 src/npc.cpp
 src/observer.cpp
 src/visitor.cpp
)

add_library(${PROJECT_NAME}_lib STATIC ${LIB_SOURCES})

target_include_directories(${PROJECT_NAME}_lib PUBLIC
 ${CMAKE_CURRENT_SOURCE_DIR}/include
)


add_executable(${PROJECT_NAME} main.cpp)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PROJECT_NAME}_lib)
