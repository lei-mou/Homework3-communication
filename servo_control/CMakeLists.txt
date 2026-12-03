# =====================================================================
# 模块名称: servo_control
# 描述: 模块功能描述
# =====================================================================

# 1. 自动收集当前文件夹下所有的 .c 源文件
file(GLOB servo_control_SOURCES "*.c")

# 2. 告诉主工程：到当前文件夹来找头文件 (.h)
target_include_directories(${CMAKE_PROJECT_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# 3. 把收集到的 .c 文件加入主工程的编译列表
target_sources(${CMAKE_PROJECT_NAME} PRIVATE
    ${servo_control_SOURCES}
)

# =====================================================================
# 下方这行代码请复制到根目录的 CMakeLists.txt 末尾
# =====================================================================
# add_subdirectory(servo_control)

