#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

class Door : public sf::CircleShape
{
public:
	Door(int mode)
	{
		this->setRadius(25.f);
		this->setPointCount(5);
		this->setFillColor(sf::Color::Magenta);

		if (mode == 1)
		{
			this->setPosition(525, 525);
		}

		if (mode == 2)
		{
			this->setPosition(525,125);
		}
		if (mode == 3)
		{
			this->setRadius(15.f);
			this->setPosition(565, 165);
		}
	}
};