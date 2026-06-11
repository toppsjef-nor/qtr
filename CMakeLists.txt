cmake_minimum_required(VERSION 3.27.0)

project(QTR)

set(CMAKE_CXX_STANDARD        20)
set(CMAKE_MODULE_PATH         ${PROJECT_SOURCE_DIR}/cmake_modules)
set(CMAKE_CONFIGURATION_TYPES debug)
set(VcpkgConfiguration        debug)
set_property(GLOBAL PROPERTY  CMAKE_UNITY_BUILD True)

include(rules/qtr_rules)

add_subdirectory(demo)
add_subdirectory(qtr)
add_subdirectory(third_party)

add_library(qtr INTERFACE)
target_link_libraries(qtr INTERFACE
    qtr.canvas
    qtr.data_type
    qtr.element
    qtr.focus
    qtr.imgui.setup
    qtr.math
    qtr.option
    qtr.os
    qtr.program
    qtr.render
    qtr.services
    qtr.support
    qtr.widget)

include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0 # Replace with the desired version
)
FetchContent_MakeAvailable(googletest)