#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

class Maze : public sf::RectangleShape
{
public:
    Maze() {};

    Maze(const sf::Vector2f& newSize, const sf::Vector2f& newPos) : RectangleShape(newSize) {
        this->setOutlineColor(sf::Color::Green);
        this->setOutlineThickness(1.f);
        this->setFillColor(sf::Color::Transparent);
        this->setPosition(newPos);
    };
   
};