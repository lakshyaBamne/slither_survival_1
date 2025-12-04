#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <memory>
#include <SFML/Graphics.hpp>

namespace sls
{

/////////////////////////////////////////////////////////////////////////////
// Main application which handles the window and event loop.

class Application
{
public:
    // Constructor.
    Application(unsigned int pixelHeight = 800, unsigned int pixelWidth = 600, std::string windowName = "defaultWindow");

    // Setters.
    void frameRate(float value);
    void frameDeltaTime(float value);

    // Getters.
    unsigned int frameRate() const;
    unsigned int frameDeltaTime() const;

    // Run the game loop.
    void run();
    void run(float targetFrameRate);

    // Step function takes care of the three steps required for double buffering in SFML.
    // clear() -> draw() -> display()
    void step();
    virtual void draw();
    void drawRectangle(sf::RectangleShape rect);

private:
    // Store an instance of the sfml window.
    std::shared_ptr<sf::RenderWindow> mWindow{nullptr};
    // Store the information required to control frame rate.
    float mFrameRate{30.0f};
    float mFrameDeltaTime{1.0f / 30.f};
    // Store a clock to measure time.
    std::shared_ptr<sf::Clock> mClock{nullptr};
};


// Runs the engine loop for a given application instance.
// Implemented in Application.cpp
void runApp(std::unique_ptr<Application> app);

}

// TODO: 
// 1) Set up reading by config.xml files which would help set up the initial values. Like reading the frame rate for the game.

