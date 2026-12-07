#include "SFML/Graphics.hpp"

#include "world.hpp"


int main(){
    sf::RenderWindow window(
        sf::VideoMode({1028, 800}),
        "Client"
    );

    window.setFramerateLimit(144);

    game::World world;
    world.spawnPlayer({0, 0});

    while(window.isOpen()){
        
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        if (!window.isOpen())
            break;

        window.clear(sf::Color(25, 30, 35));

        window.draw(player);

        window.display();
    }

    return 0;
}