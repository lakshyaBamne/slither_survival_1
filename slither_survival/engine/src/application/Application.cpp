#include "application/Application.h"
#include <SFML/Graphics/RectangleShape.hpp>

/////////////////////////////////////////////////////////////////////////////

void sls::runApp(std::unique_ptr<Application> app)
{
    app->run(60);
}

/////////////////////////////////////////////////////////////////////////////

sls::Application::Application(unsigned int pixelHeight, unsigned int pixelWidth, std::string windowName)
{
    mWindow = std::make_shared<sf::RenderWindow>(sf::VideoMode({pixelHeight, pixelWidth}), windowName);
    mClock = std::make_shared<sf::Clock>();
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::frameRate(float value)
{
    mFrameRate = value;
    mFrameDeltaTime = 1.0f / mFrameRate;
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::frameDeltaTime(float value)
{
    mFrameDeltaTime = value;
    mFrameRate = 1.0f / mFrameDeltaTime;
}

/////////////////////////////////////////////////////////////////////////////

unsigned int sls::Application::frameRate() const
{
    return mFrameRate;
}

/////////////////////////////////////////////////////////////////////////////

unsigned int sls::Application::frameDeltaTime() const
{
    return mFrameDeltaTime;
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::run()
{
    sf::Time accumulatedTime = sf::seconds(0);
    mClock->reset();
    while(mWindow->isOpen())
    {
        // Event handling.
        while (const std::optional event = mWindow->pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                mWindow->close();
        }

        // Control the frame rate using this loop.
        auto timeElapsed = mClock->restart();
        accumulatedTime += timeElapsed;
        while(accumulatedTime.asSeconds() > mFrameDeltaTime)
        {
            // Perform the clear() -> draw() -> display() cycle.
            step();

            // Make updates based on the target delta time.
            accumulatedTime -= sf::seconds(mFrameDeltaTime);
        }
    }
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::run(float targetFrameRate)
{
    frameRate(targetFrameRate);
    run();
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::step()
{
    // Clear.
    mWindow->clear(sf::Color::Blue);
    
    // Draw.
    draw();    

    // Display.
    mWindow->display();
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::draw()
{
}

/////////////////////////////////////////////////////////////////////////////

void sls::Application::drawRectangle(sf::RectangleShape rect)
{
    mWindow->draw(rect);
}

/////////////////////////////////////////////////////////////////////////////
