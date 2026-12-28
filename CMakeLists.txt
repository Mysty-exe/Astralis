cmake_minimum_required(VERSION 3.20)

<<<<<<< HEAD
project(Astralis)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
=======
project(3dOrbitalSimulator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_WIN32_EXECUTABLE ON)
>>>>>>> 0488b628 (updated files)
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>DLL")

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_RELEASE ${CMAKE_BINARY_DIR})

# Collect source files
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "src/*.cpp")

# Add icon resource
<<<<<<< HEAD
set(APP_ICON icon.rc)

# Single executable
add_executable(Astralis
=======
set(APP_ICON app.rc)

# Single executable
add_executable(3dOrbitalSimulator
>>>>>>> 0488b628 (updated files)
    ${SOURCES}
    ${APP_ICON}
)

<<<<<<< HEAD
# Include directories
target_include_directories(Astralis PRIVATE
    include
    libs
    libs/SDL2/include
    libs/SDL2_image/include
    libs/SDL2_ttf/include
    libs/SDL2_mixer/include
)

# SDL2
target_link_libraries(Astralis PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2/lib/x64/SDL2main.lib"
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2/lib/x64/SDL2.lib"
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2_image/lib/x64/SDL2_image.lib"
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2_ttf/lib/x64/SDL2_ttf.lib"
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2_mixer/lib/x64/SDL2_mixer.lib"
)

# Copy DLLs
add_custom_command(TARGET Astralis POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2/lib/x64/SDL2.dll"
    $<TARGET_FILE_DIR:Astralis>
)

add_custom_command(TARGET Astralis POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2_image/lib/x64/SDL2_image.dll"
    $<TARGET_FILE_DIR:Astralis>
)

add_custom_command(TARGET Astralis POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2_ttf/lib/x64/SDL2_ttf.dll"
    $<TARGET_FILE_DIR:Astralis>
)

add_custom_command(TARGET Astralis POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL2_mixer/lib/x64/SDL2_mixer.dll"
    $<TARGET_FILE_DIR:Astralis>
=======
set_target_properties(3dOrbitalSimulator PROPERTIES
    LINK_FLAGS "/ENTRY:mainCRTStartup"
)

# Include directories
target_include_directories(3dOrbitalSimulator PRIVATE
    include
    libs
    libs/glm
    libs/glad/include
    libs/assimp/include
    libs/SDL3/include
    libs/freetype/include
)

# Glad
add_library(glad STATIC libs/glad/src/glad.c)
target_include_directories(glad PUBLIC libs/glad/include)
target_link_libraries(3dOrbitalSimulator PRIVATE glad)

# Assimp
target_link_libraries(3dOrbitalSimulator PRIVATE
    debug "${CMAKE_CURRENT_SOURCE_DIR}/libs/assimp/lib/Debug/assimp-vc143-mtd.lib"
    optimized "${CMAKE_CURRENT_SOURCE_DIR}/libs/assimp/lib/Release/assimp-vc143-mt.lib"
)

# SDL3
target_link_libraries(3dOrbitalSimulator PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL3/lib/x64/SDL3.lib"
)

# Freetype
target_link_libraries(3dOrbitalSimulator PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/freetype/release static/vs2015-2022/win64/freetype.lib"
)

# Copy DLLs
add_custom_command(TARGET 3dOrbitalSimulator POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/assimp/bin/Release/assimp-vc143-mt.dll"
    $<TARGET_FILE_DIR:3dOrbitalSimulator>
)

add_custom_command(TARGET 3dOrbitalSimulator POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    "${CMAKE_CURRENT_SOURCE_DIR}/libs/SDL3/lib/x64/SDL3.dll"
    $<TARGET_FILE_DIR:3dOrbitalSimulator>
>>>>>>> 0488b628 (updated files)
)