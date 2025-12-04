set(SLITHER_SURVIVAL_GAME_TARGET_NAME game_core)

add_library(${SLITHER_SURVIVAL_GAME_TARGET_NAME}
    ${CMAKE_CURRENT_SOURCE_DIR}/include/game/Game.h
    ${CMAKE_CURRENT_SOURCE_DIR}/src/game/Game.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/Factory.cpp
)

# Game uses the headers in both game-module and engine-module
target_include_directories(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${PROJECT_SOURCE_DIR}/slither_survival/engine/include
)

target_link_libraries(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE 
    ${SLITHER_SURVIVAL_ENGINE_TARGET_NAME}
)

target_link_libraries(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE sfml-graphics)
target_link_libraries(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE sfml-window)
target_link_libraries(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE sfml-audio)
target_link_libraries(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE sfml-network)
target_link_libraries(${SLITHER_SURVIVAL_GAME_TARGET_NAME} PRIVATE sfml-system)
