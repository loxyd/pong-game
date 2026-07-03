cmake_minimum_required(VERSION 3.10)
project(PongGame)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find raylib
find_package(raylib REQUIRED)

# Add executable
add_executable(${PROJECT_NAME}
    src/main.cpp
    src/ball.cpp
    src/paddle.cpp
    src/cpu_paddle.cpp
)

# Include directories
target_include_directories(${PROJECT_NAME} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)

# Link raylib
target_link_libraries(${PROJECT_NAME} raylib)
