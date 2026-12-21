cmake_minimum_required(VERSION 3.31)
project(CPP_Graphical_Template)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# SDL
set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON CACHE BOOL "" FORCE)
add_subdirectory(third_party/SDL)

# SDL Image
set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
set(SDLIMAGE_BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
set(SDLIMAGE_VENDORED OFF)
add_subdirectory(third_party/SDL_Image)

# DearImGui
file (GLOB IMGUI_SOURCES
        third_party/imgui/imgui.cpp
        third_party/imgui/imgui_draw.cpp
        third_party/imgui/imgui_tables.cpp
        third_party/imgui/imgui_widgets.cpp
        third_party/imgui/backends/imgui_impl_sdl3.cpp
        third_party/imgui/backends/imgui_impl_opengl3.cpp
)

add_library(imgui STATIC ${IMGUI_SOURCES})

target_include_directories(imgui PUBLIC
        third_party/imgui
        third_party/imgui/backends
)

target_link_libraries(imgui PUBLIC SDL3::SDL3-static)


# Setup Executable
set(SOURCES
        src/main.cpp
        src/Window/Window.h
        src/Window/Window.cpp
        src/MainWindow/MainWindow.h
        src/MainWindow/MainWindow.cpp
        src/Tools/WindowTools.h
        src/Tools/Types.h
)

add_executable(${PROJECT_NAME} ${SOURCES})

# Add Libs
target_link_libraries(${PROJECT_NAME} PRIVATE
        SDL3::SDL3-static
        SDL3_image::SDL3_image
        imgui
)

# OpenGL Linking
if (WIN32)
    target_link_libraries(${PROJECT_NAME} PRIVATE opengl32)
elseif (APPLE)
    target_link_libraries(${PROJECT_NAME} PRIVATE "-framework OpenGL")
endif ()

# Copy Assets Folder
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/assets DESTINATION ${CMAKE_CURRENT_BINARY_DIR})

# Change Output Name
set_target_properties(${PROJECT_NAME} PROPERTIES
        OUTPUT_NAME "GraphicCPPApp"
)
