#include <iostream>
#include <string>
#include <vector>


namespace Graphics{    
    namespace Model{
        void render() {
            std::cout << "Rendering 3D models" << std::endl;
            
        }
    }
    namespace Sprites{
        void render() {
            std::cout << "Rendering 2D sprites" << std::endl;
        }
    }
    void initialize() {
        std::cout << "Initializing graphics system" << std::endl;
    }
}



namespace Music{
    void play() {
        std::cout << "Playing background music" << std::endl;
    }
}
namespace Effect{
    void play(std::string soundEffect) {
        std::cout << "Playing sound effect: " << soundEffect << std::endl;
    }
}

namespace physics{
    namespace Calculations{
        void update() {
            std::cout << "Updating physics calculations" << std::endl;
        }
    }
    namespace Delta{
        void update(double deltaTime) {
            std::cout << "Updating physics with delta time: " << deltaTime << std::endl;
        }
    }
    void initialize(int maxEntities) {
        std::cout << "Initializing physics system with " << maxEntities << " entities" << std::endl;
    }
}

void game_initialization(){
    std::cout << "=== Game Initialization Function ===" << std:: endl;

    using Graphics::initialize;
    using physics::Calculations::update;
    initialize();
    update();

    Effect::play("effect.wav");
}

namespace GFX = Graphics::Model;
namespace EFF = Effect;

void gameloop(){
    std::cout << "\n=== Game Loop (with aliases) ===" << std::endl;

    GFX::render();
    EFF::play("ambeint.wav");
    using GFX::render;
    render();
}


int main() {
    // This code is confusing - which functions do what?
    Graphics::Sprites::render();
    Graphics::Model::render();
    Music::play();
    Effect::play("explosion.wav");
    physics::Calculations::update();
    physics::Delta::update(16.67);
    Graphics::initialize();
    physics::initialize(1000);   
    return 0;
}