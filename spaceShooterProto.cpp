// spaceShooterProto.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include "Player.h"

int main()
{
    sf::RenderWindow window(sf::VideoMode({ 1920, 1080 }), "Space");
    Player ship;
    ship.setPosition({ 900,900 });
    ship.setSpeed(700);


    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
            else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
            {
                if (keyPressed->scancode == sf::Keyboard::Scancode::Escape)
                    window.close();
            }
        }
        ship.HandleEvent();

        // Rest of the main loop
        window.clear(sf::Color::Black);
        window.draw(ship);
        window.display();
    }
}


