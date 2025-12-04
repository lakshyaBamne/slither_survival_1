#include <memory>

#include "application/Application.h"

// Factory implemented by the game module.
extern std::unique_ptr<sls::Application> createApplication(int argc, char** argv);

int main(int argc, char** argv) {
    auto app = createApplication(argc, argv);
    sls::runApp(std::move(app));

    return 0;
}
