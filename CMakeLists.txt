cmake_minimum_required(VERSION 3.16)
project(TemplateProject VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(SFML 3.0.2 COMPONENTS Graphics Window System REQUIRED)

add_executable(TemplateProject
    src/main.cpp
    # Add your source files here
)

target_link_libraries(TemplateProject PRIVATE 
    SFML::Graphics 
    SFML::Window 
    SFML::System
)

if(WIN32)
    add_custom_command(TARGET TemplateProject POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E echo "Copying DLLs..."
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            $<TARGET_RUNTIME_DLLS:TemplateProject>
            $<TARGET_FILE_DIR:TemplateProject>
        COMMAND_EXPAND_LISTS)
endif()