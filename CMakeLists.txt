cmake_minimum_required(VERSION 3.10)
project(FCNPC-PLUS CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

# The AMX headers (amx.h, amxaux.h) come from the SA-MP server SDK.
# Place them under sdk/amx/ - see docs/BUILD.md
set(SDK_DIR ${CMAKE_CURRENT_SOURCE_DIR}/sdk)
if(NOT EXISTS ${SDK_DIR}/amx/amx.h)
        message(FATAL_ERROR
                "sdk/amx/amx.h not found.\n"
                "Copy the 'sdk/amx' folder from the SA-MP server SDK (inside every "
                "SA-MP server package) into ${SDK_DIR}/amx, then re-run CMake.")
endif()

include_directories(${SDK_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src)

set(FCNPCP_SOURCES
        src/main.cpp
        src/npc.cpp
        src/npc_manager.cpp
        src/patrol_manager.cpp
        src/brain.cpp
        src/combat.cpp
        src/drive.cpp
        src/emote.cpp
        src/callbacks.cpp
        src/amx_loader.cpp
)

add_library(FCNPC-PLUS SHARED ${FCNPCP_SOURCES})

set_target_properties(FCNPC-PLUS PROPERTIES
        PREFIX ""
        OUTPUT_NAME "FCNPC-PLUS"
)

if(WIN32)
        set_target_properties(FCNPC-PLUS PROPERTIES SUFFIX ".dll")
else()
        set_target_properties(FCNPC-PLUS PROPERTIES SUFFIX ".so")
endif()
