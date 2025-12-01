# Add the executables in our project.
add_executable(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME}
    ${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/include/application/Application.h
    ${CMAKE_CURRENT_SOURCE_DIR}/src/application/Application.cpp
)

target_include_directories(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Link the required libraries from SFML to the main project.
target_link_libraries(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PUBLIC sfml-graphics)
target_link_libraries(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PUBLIC sfml-window)
target_link_libraries(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PUBLIC sfml-audio)
target_link_libraries(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PUBLIC sfml-network)
target_link_libraries(${SLITHER_SURVIVAL_PROJECT_TARGET_NAME} PUBLIC sfml-system)