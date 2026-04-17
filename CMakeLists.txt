cmake_minimum_required(VERSION 3.20)

project(lounixdeck LANGUAGES CXX)

set(APP_NAME "lounixdeck" CACHE STRING "Output binary name")
set(CMAKE_CXX_STANDARD 26 CACHE STRING "C++ standard")
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_BUILD_TYPE Debug)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/bin")

# ---- Sources ----
file(GLOB_RECURSE SRCS CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/src/*.cpp")

add_executable(${PROJECT_NAME} ${SRCS})

# ---- Includes ----
target_include_directories(
    ${PROJECT_NAME}
    PRIVATE "${CMAKE_SOURCE_DIR}/src"
)

# ---- Warnings / Flags ----
target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Wpedantic -g)

add_custom_target(
    run
    COMMAND "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/${PROJECT_NAME}"
    DEPENDS ${PROJECT_NAME}
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    USES_TERMINAL
)
