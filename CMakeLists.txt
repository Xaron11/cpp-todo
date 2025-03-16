cmake_minimum_required(VERSION 3.5)
project(todo)

set(CMAKE_CXX_STANDARD 20)

find_package(Qt6 REQUIRED COMPONENTS Widgets)
# find_package(Qt5 REQUIRED COMPONENTS Widgets)

file(GLOB_RECURSE SRC_FILES "src/*.cpp" "src/*.h")
file(GLOB_RECURSE UI_FILES "ui/*.ui")

add_executable(todo ${SRC_FILES})

qt_add_executable(todo-gui MANUAL_FINALIZATION ${SRC_FILES} ${UI_FILES})
target_compile_definitions(todo-gui PRIVATE GUI)
qt_finalize_executable(todo-gui)