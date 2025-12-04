# Add the sub projects.
add_subdirectory(engine)
add_subdirectory(game)

# Declare the final executable for the project.
set(SLITHER_SURVIVAL_PROJECT_TARGET_NAME slither_survival)
add_executable(
    ${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} ${CMAKE_CURRENT_SOURCE_DIR}/engine/src/main.cpp
)

# The final executable requires the engine include folder
target_include_directories(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/engine/include
)

# Link the two static libraries (engine, game) to the final executable.
# Order is crucial here, engine must be built first so that game can use it.
target_link_libraries(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PRIVATE
    engine_core
    game_core
)
