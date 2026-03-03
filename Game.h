#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
#include "Key.h"
#include "Maze.h"
#include "Character.h"

class Game
{
public:
	int displayMenu(sf::RenderWindow& window, sf::Text title);

	bool displayWin(sf::RenderWindow& window, sf::Text win);

private:
	bool isButtonClicked(sf::RenderWindow& window, sf::Text title);
};