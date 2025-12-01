#include <memory>
#include <SFML/Graphics.hpp>

#include "application/Application.h"

int main(int argc, char*  argv[])
{
    auto window = std::make_shared<sls::Application>();
    window->run(60);

    return 0;
}