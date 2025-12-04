#include "game/Game.h"

extern std::unique_ptr<sls::Application> createApplication(int argc, char** argv) 
{
    return std::make_unique<gmc::Game>();
}
