# CMakeList.txt: Snake-SDL 的 CMake 项目，在此处包括源代码并定义
# 项目特定的逻辑。
#

# 将源代码添加到此项目的可执行文件。
add_executable (Snake-SDL "Snake-SDL.cpp" "Snake-SDL.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Snake-SDL PROPERTY CXX_STANDARD 20)
endif()

target_link_libraries(Snake-SDL SDL3-static)

# TODO: 如有需要，请添加测试并安装目标。
