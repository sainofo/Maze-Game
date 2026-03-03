#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
#include "Maze.h"

class Character : public sf::CircleShape
{
public:
	Character(const sf::Vector2f& newPos, int mode, sf::Texture guyTexture)
	{
		this->setTexture(&guyTexture);
		this->setRadius(30.f);
		this->setPosition(newPos);
		this->hasKey = false;
		//this->setFillColor(sf::Color::Blue);
		
		this->setTextureRect(sf::IntRect(0, 0, 600, 600));


		if (mode == 3)
		{
			this->setRadius(15.f);
			this->setTextureRect(sf::IntRect(0, 0, 100, 100));
		}

	};

	void control(Character guy, Maze arr[], int level, int arrSize);

	bool hasKey;
};