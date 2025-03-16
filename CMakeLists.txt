cmake_minimum_required(VERSION 3.5)
project(todo)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)
# find_package(Qt5 REQUIRED COMPONENTS Widgets)

include_directories(${Qt6_INCLUDE_DIRS})
include_directories(${Qt6Widgets_INCLUDE_DIRS})

file(GLOB_RECURSE CORE_FILES "src/core/*.cpp" "src/core/*.h")
file(GLOB_RECURSE CLI_FILES "src/cli/*.cpp" "src/cli/*.h")
file(GLOB_RECURSE GUI_FILES "src/gui/*.cpp" "src/gui/*.h")
file(GLOB_RECURSE UI_FILES "ui/*.ui")

add_executable(todo-cli ${CORE_FILES} ${CLI_FILES})

qt_add_executable(todo-gui MANUAL_FINALIZATION  ${CORE_FILES} ${GUI_FILES} ${UI_FILES})
target_compile_definitions(todo-gui PRIVATE BUILD_GUI)
target_link_libraries(todo-gui PRIVATE Qt6::Widgets)
qt_finalize_executable(todo-gui)