#include "Game.h"

int Game::displayMenu(sf::RenderWindow& window, sf::Text title)
{
	bool test = false;

	title.setString("an a-maze-ing adventure!");
	title.setCharacterSize(24);
	title.setPosition(sf::Vector2f(75, 25));
	title.setFillColor(sf::Color::White);

	window.draw(title);

	title.setString("Level 1");
	title.setCharacterSize(18);
	title.setPosition(sf::Vector2f(75, 75));
	title.setFillColor(sf::Color::White);

	window.draw(title);
	
	test = isButtonClicked(window, title);

	if (test == true)
	{
		window.clear();
		return 1;
	}

	title.setString("Level 2");
	title.setCharacterSize(18);
	title.setPosition(sf::Vector2f(75, 125));
	title.setFillColor(sf::Color::White);

	window.draw(title);

	test = isButtonClicked(window, title);

	if (test == true)
	{
		window.clear();
		return 2;
	}

	title.setString("Level 3");
	title.setCharacterSize(18);
	title.setPosition(sf::Vector2f(75, 175));
	title.setFillColor(sf::Color::White);

	window.draw(title);

	test = isButtonClicked(window, title);

	if (test == true)
	{
		window.clear();
		return 3;
	}

	title.setString("Quit");
	title.setCharacterSize(18);
	title.setPosition(sf::Vector2f(75, 225));
	title.setFillColor(sf::Color::White);

	window.draw(title);

	test = isButtonClicked(window, title);

	if (test == true)
	{
		window.close();
	}

}

bool Game::displayWin(sf::RenderWindow& window, sf::Text win)
{
	bool click = false;

	win.setString("YOU WIN!!");
	win.setCharacterSize(18);
	win.setPosition(sf::Vector2f(75, 75));
	win.setFillColor(sf::Color::White);

	window.draw(win);

	win.setString("back to menu");
	win.setCharacterSize(18);
	win.setPosition(sf::Vector2f(75, 225));
	win.setFillColor(sf::Color::White);

	//window.draw(win);

	//click = isButtonClicked(window, win);

	return click;
}

bool Game::isButtonClicked(sf::RenderWindow& window, sf::Text title)
{
	//code referenced from - https://www.youtube.com/watch?v=T31MoLJws4U
	bool success = false;

	float Mx = sf::Mouse::getPosition(window).x;
	float My = sf::Mouse::getPosition(window).y;

	float Tx = title.getPosition().x;
	float Ty = title.getPosition().y;
	float Tw = title.getPosition().x + title.getLocalBounds().width;
	float Th = title.getPosition().y + title.getLocalBounds().height;


	if (Mx < Tw && Mx > Tx && My < Th && My > Ty && sf::Mouse::isButtonPressed(sf::Mouse::Left))
	{
		success = true;
	}

	return success;

}

