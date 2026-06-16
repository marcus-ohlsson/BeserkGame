// BeserkGame.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "EnemyBase.h"
#include "Player.h"
#include "BattleSystem.h"
#include "MapSystem.h"

#include <SFML/Graphics.hpp>

int main()
{

    Player Hero;
    EnemyBase Enemy;

    Enemy.AttackSpeed = 1;
    MapSystem GameMap(10,10);

    BattleSystem Battle(Hero, Enemy);

    Battle.Battle();

    /*sf::RenderWindow window(sf::VideoMode({ 800, 800 }), "Window Title");

    sf::CircleShape shape(200.f, 100);
    shape.setFillColor(sf::Color(204, 77, 5));
    shape.setPosition({ 200.f, 200.f });

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        window.clear(sf::Color(18, 33, 43));
        window.draw(shape);
        window.display();
    }*/

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
