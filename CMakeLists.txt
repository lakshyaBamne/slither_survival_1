cmake_minimum_required(VERSION 4.0.0)

# Project specifications.
project(slither_survival
    VERSION 0.1.0
    LANGUAGES C CXX
)

# Project language specification.
set(CMAKE_CXX_STANDARD            23)
set(CMAKE_CXX_STANDARD_REQUIRED   ON)
set(CMAKE_CXX_EXTENSIONS         OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Project target name.
set(SLITHER_SURVIVAL_PROJECT_TARGET_NAME slither_survival)

# Project subdirectories.
add_subdirectory(slither_survival)

# Include external libraries using FetchContent
include(FetchContent)

# Include SFML
set(SFML_LIB_NAME SFML)

FetchContent_Declare(
    ${SFML_LIB_NAME}                                
    GIT_REPOSITORY https://github.com/SFML/SFML     
    GIT_TAG 3.0.2           
    GIT_SHALLOW FALSE                               
)

FetchContent_MakeAvailable(${SFML_LIB_NAME})