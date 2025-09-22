cmake_minimum_required(VERSION 3.12)
project(lab_1)

set(CMAKE_CXX_STANDARD 17)

add_executable(gcd_program src/main.cpp src/gcd.cpp)
target_include_directories(gcd_program PUBLIC include)

set(GTEST_INCLUDE_DIR "/opt/homebrew/include")
set(GTEST_LIB_DIR "/opt/homebrew/lib")

add_executable(gcd_tests test/test_gcd.cpp src/gcd.cpp)
target_include_directories(gcd_tests PUBLIC include ${GTEST_INCLUDE_DIR})
target_link_directories(gcd_tests PUBLIC ${GTEST_LIB_DIR})
target_link_libraries(gcd_tests gtest gtest_main pthread)

add_custom_target(run_tests
        COMMAND ./gcd_tests
        DEPENDS gcd_tests
        WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
)
