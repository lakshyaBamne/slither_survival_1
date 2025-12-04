set(SLITHER_SURVIVAL_ENGINE_TARGET_NAME engine_core)

add_library(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME}
    ${CMAKE_CURRENT_SOURCE_DIR}/include/application/Application.h
    ${CMAKE_CURRENT_SOURCE_DIR}/src/application/Application.cpp
)

target_include_directories(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Including SFML into out engine.
include(FetchContent)

set(SFML_LIB_NAME SFML)

FetchContent_Declare(
    ${SFML_LIB_NAME}                                
    GIT_REPOSITORY https://github.com/SFML/SFML     
    GIT_TAG 3.0.2           
    GIT_SHALLOW FALSE                               
)

FetchContent_MakeAvailable(${SFML_LIB_NAME})

target_link_libraries(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME} PRIVATE sfml-window)
target_link_libraries(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME} PRIVATE sfml-graphics)
target_link_libraries(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME} PRIVATE sfml-audio)
target_link_libraries(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME} PRIVATE sfml-network)
target_link_libraries(${SLITHER_SURVIVAL_ENGINE_TARGET_NAME} PRIVATE sfml-system)
