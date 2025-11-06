cmake_minimum_required(VERSION 4.0)
project(nesemu_c)

set(CMAKE_CXX_STANDARD 20)

add_subdirectory(3rd_party)

# Nes_Snd_Emu sources
set(NES_APU_SOURCES
    src/apu_wrapper.cpp
    src/Nes_Snd_Emu/Simple_Apu.cpp
    src/Nes_Snd_Emu/nes_apu/Nes_Apu.cpp
    src/Nes_Snd_Emu/nes_apu/Nes_Oscs.cpp
    src/Nes_Snd_Emu/nes_apu/Blip_Buffer.cpp
    src/Nes_Snd_Emu/nes_apu/apu_snapshot.cpp
    src/Nes_Snd_Emu/nes_apu/Multi_Buffer.cpp
    src/Nes_Snd_Emu/nes_apu/Nonlinear_Buffer.cpp
)

if (WIN32)
    add_executable(cnesemu WIN32 src/agnes.c src/main.c ${NES_APU_SOURCES})
else (WIN32)
    add_executable(cnesemu src/agnes.c src/main.c ${NES_APU_SOURCES})
endif (WIN32)
target_include_directories(cnesemu PRIVATE src/Nes_Snd_Emu)
target_link_libraries(cnesemu PRIVATE sokol)
add_custom_command(TARGET cnesemu POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy -t "$<TARGET_FILE_DIR:cnesemu>/" "${CMAKE_CURRENT_SOURCE_DIR}/rom/mario.nes"
        COMMAND_EXPAND_LISTS
)
