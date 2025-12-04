#pragma once

#include "application/Application.h"

namespace gmc
{

/////////////////////////////////////////////////////////////////////////////
// Derived class to implement the game.

class Game : public sls::Application
{
public:

    void draw() override
    {
        sf::RectangleShape rect;
        rect.setSize({100, 50});
        rect.setFillColor(sf::Color::Cyan);
        rect.setOrigin({50, 25});
        rect.setPosition({400, 300});

        drawRectangle(rect);
    }

private:
};

} // namespace gmc
