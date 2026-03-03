#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
#include <cstdlib>

class Key : public sf::RectangleShape
{
public:
	Key(int mode) {
		this->setSize(sf::Vector2f(50, 50));
		this->setFillColor(sf::Color::Yellow);
		if (mode == 1)
		{
			this->setPosition(125, 125);
		}

		if (mode == 2)
		{
			int i = (rand() % 3) + 1;

			if (i == 1)
			{
				this->setPosition(425, 125);
			}
			else if (i == 2)
			{
				this->setPosition(525, 425);
			}
			else if (i == 3)
			{
				this->setPosition(425, 425);
			}
		}

		if (mode == 3)
		{
			this->setSize(sf::Vector2f(25, 25));
			int j = (rand() % 3) + 1;

			if (j == 1)
			{
				this->setPosition(165, 210);
			}
			else if (j == 2)
			{
				this->setPosition(260, 215);
			}
			else if (j == 3)
			{
				this->setPosition(515, 315);
			}
		}

	};
};