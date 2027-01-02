# GoogleTest를 내려받는다
include(FetchContent)
FetchContent_Declare(googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.18.0)
FetchContent_MakeAvailable(googletest)

# 시험 프로그램을 만든다
add_executable(unit_tests packet_slot_test.cpp)
target_include_directories(unit_tests PRIVATE ${PROJECT_SOURCE_DIR}/src)
target_compile_options(unit_tests PRIVATE -Wall -Wextra)
target_link_libraries(unit_tests PRIVATE GTest::gtest_main)

# TEST들을 찾아 ctest에 등록한다
include(GoogleTest)
gtest_discover_tests(unit_tests)