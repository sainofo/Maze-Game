#include <SFML/Graphics.hpp>
#include "Character.h"
#include "Maze.h"
#include "Key.h"
#include "Game.h"
#include "Door.h"

int main()
{
	srand((unsigned)time(NULL));

	//level 3 - places keys(3 random) and doors - D
	//back to menu button
	//5 test cases
	//script for demo video - D
	// add image textures on objects

	bool isDisplayed = false;

	sf::RenderWindow window(sf::VideoMode(700, 700), "AN A-MAZE-ING ADVENTURE");
	Game game;

	Maze level1[6] = {
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 500), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 400), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 600)),
		Maze(sf::Vector2f(500, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 100)),
		Maze(sf::Vector2f(400, 0), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 200)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 100, window.getSize().y - 200))
	};

	Maze level2[20] = {
		Maze(sf::Vector2f(500, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 500), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 600)),
		Maze(sf::Vector2f(500, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 100)),
		Maze(sf::Vector2f(0, 500), sf::Vector2f(window.getSize().x - 100, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 300)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 300)),
		Maze(sf::Vector2f(200, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 300)),
		Maze(sf::Vector2f(300, 0), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 500)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 500)),
		Maze(sf::Vector2f(0, 200), sf::Vector2f(window.getSize().x - 400, window.getSize().y - 400)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 200)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 200)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 400)),
		Maze(sf::Vector2f(0, 200), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 400))
	};

	Maze level3[54] = {
		Maze(sf::Vector2f(500,0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 600)),
		Maze(sf::Vector2f(0,500), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 600)),
		Maze(sf::Vector2f(500, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 100)),
		Maze(sf::Vector2f(0, 500), sf::Vector2f(window.getSize().x - 100, window.getSize().y - 600)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 550)),
		Maze(sf::Vector2f(200, 0), sf::Vector2f(window.getSize().x - 550, window.getSize().y - 500)),
		Maze(sf::Vector2f(150, 0), sf::Vector2f(window.getSize().x - 250, window.getSize().y - 500)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 450)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 450)),
		Maze(sf::Vector2f(150, 0), sf::Vector2f(window.getSize().x - 350, window.getSize().y - 450)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 400)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 400)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 550, window.getSize().y - 350)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 350, window.getSize().y - 350)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 350)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 600, window.getSize().y - 300)),
		Maze(sf::Vector2f(200, 0), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 300)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 300)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 250)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 400, window.getSize().y - 250)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 250, window.getSize().y - 250)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 550, window.getSize().y - 200)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 400, window.getSize().y - 200)),
		Maze(sf::Vector2f(150, 0), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 200)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 150)),
		Maze(sf::Vector2f(50, 0), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 150)),
		Maze(sf::Vector2f(100, 0), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 150)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 550, window.getSize().y - 550)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 550, window.getSize().y - 400)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 550, window.getSize().y - 250)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 500)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 400)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 300)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 500, window.getSize().y - 200)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 550)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 450)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 350)),
		Maze(sf::Vector2f(0, 150), sf::Vector2f(window.getSize().x - 450, window.getSize().y - 250)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 400, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 400, window.getSize().y - 500)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 400, window.getSize().y - 400)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 350, window.getSize().y - 550)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 350, window.getSize().y - 450)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 350, window.getSize().y - 200)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 600)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 400)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 300, window.getSize().y - 250)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 250, window.getSize().y - 550)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 250, window.getSize().y - 350)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 250, window.getSize().y - 150)),
		Maze(sf::Vector2f(0, 150), sf::Vector2f(window.getSize().x - 200, window.getSize().y - 500)),
		Maze(sf::Vector2f(0, 100), sf::Vector2f(window.getSize().x - 150, window.getSize().y - 450)),
		Maze(sf::Vector2f(0, 50), sf::Vector2f(window.getSize().x - 150, window.getSize().y - 250))
	};

	sf::Font titleF;
	titleF.loadFromFile("font.ttf.ttf");
	sf::Text title;
	title.setFont(titleF);
	sf::Text winM;
	winM.setFont(titleF);

	sf::Texture guyTexture;
	guyTexture.loadFromFile("guy2.png");

	int level = 0;

	int i = 0;
	int j = 0;
	int n = 0;
	bool win = false;

	Character guy1(sf::Vector2f(125, 515), 1,guyTexture);
	Character guy2(sf::Vector2f(125, 515), 2, guyTexture);
	Character guy3(sf::Vector2f(110, 500), 3, guyTexture);
	Key key1(1);
	Key key2(2);
	Key key3(3);
	Door door1(1);
	Door door2(2);
	Door door3(3);

	while (window.isOpen())
	{

		sf::Event event;
		while (window.pollEvent(event))
		{
			if (event.type == sf::Event::Closed)
			{
				window.close();
			}
		}

		if (isDisplayed == false || win == true)
		{
			window.clear();
			level = game.displayMenu(window, title);
		}

		if (level == 1)
		{
			isDisplayed = true;

			window.clear();
			window.draw(door1);

			if (guy1.hasKey == false)
			{
				window.draw(key1);
			}

			for (int i = 0; i < 6; i++)
			{
				window.draw(level1[i]);
			}

			window.draw(guy1);
		}

		if (level == 2)
		{
			isDisplayed = true;

			//LEVEL 2-->
			window.clear();
			window.draw(door2);

			if (guy2.hasKey == false)
			{
				window.draw(key2);
			}

			for (int i = 0; i < 20; i++)
			{
				window.draw(level2[i]);
			}

			window.draw(guy2);
		}

		// level 3
		if (level == 3)
		{
			isDisplayed = true;
			window.clear();
			window.draw(door3);

			if (guy3.hasKey == false)
			{
				window.draw(key3);
			}

			for (int i = 0; i < 54; i++)
			{
				window.draw(level3[i]);
			}

			window.draw(guy3);
		}

		if (i > 15)
		{
			i = 0;
		}

		if (j > 6)
		{
			j = 0;
		}

		if (n > 54)
		{
			n = 0;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && !guy2.getGlobalBounds().intersects(level2[i].getGlobalBounds()))
		{
			guy2.move(0, -0.08);

			i++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) && !guy2.getGlobalBounds().intersects(level2[i].getGlobalBounds()))
		{
			guy2.move(0, 0.08);
			i++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && !guy2.getGlobalBounds().intersects(level2[i].getGlobalBounds()))
		{
			guy2.move(0.08, 0);
			i++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && !guy2.getGlobalBounds().intersects(level2[i].getGlobalBounds()))
		{
			guy2.move(-0.08, 0);
			i++;
		}

		if (guy2.getGlobalBounds().intersects(level2[i].getGlobalBounds()))
		{
			guy2.setPosition(sf::Vector2f(125, 515));
		}

		if (guy2.getGlobalBounds().intersects(key2.getGlobalBounds()))
		{
			guy2.hasKey = true;
		}

		//wins
		if (guy2.getGlobalBounds().intersects(door2.getGlobalBounds()) && guy2.hasKey == true)
		{
			window.clear();

			win = game.displayWin(window, winM);

			if (win == true)
			{
				isDisplayed = false;
			}
		}

		//level 1
		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && !guy1.getGlobalBounds().intersects(level1[j].getGlobalBounds()))
		{
			guy1.move(0, -0.1);

			j++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) && !guy1.getGlobalBounds().intersects(level1[j].getGlobalBounds()))
		{
			guy1.move(0, 0.1);
			j++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && !guy1.getGlobalBounds().intersects(level1[j].getGlobalBounds()))
		{
			guy1.move(0.1, 0);
			j++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && !guy1.getGlobalBounds().intersects(level1[j].getGlobalBounds()))
		{
			guy1.move(-0.1, 0);
			j++;
		}

		if (guy1.getGlobalBounds().intersects(level1[j].getGlobalBounds()))
		{
			guy1.setPosition(sf::Vector2f(125, 515));
		}

		if (guy1.getGlobalBounds().intersects(key1.getGlobalBounds()))
		{
			
			guy1.hasKey = true;
		}

		//wins
		if (guy1.getGlobalBounds().intersects(door1.getGlobalBounds()) && guy1.hasKey == true)
		{
			window.clear();

			isDisplayed = game.displayWin(window, winM);

			/*if (win == true)
			{
				window.clear();
				isDisplayed = false;
			}*/

		}

		//level 3
		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && !guy3.getGlobalBounds().intersects(level3[n].getGlobalBounds()))
		{
			guy3.move(0, -0.05);

			n++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) && !guy3.getGlobalBounds().intersects(level3[n].getGlobalBounds()))
		{
			guy3.move(0, 0.05);
			n++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && !guy3.getGlobalBounds().intersects(level3[n].getGlobalBounds()))
		{
			guy3.move(0.05, 0);
			n++;
		}

		if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && !guy3.getGlobalBounds().intersects(level3[n].getGlobalBounds()))
		{
			guy3.move(-0.05, 0);
			n++;
		}

		if (guy3.getGlobalBounds().intersects(level3[n].getGlobalBounds()))
		{
			guy3.setPosition(sf::Vector2f(110, 500));
		}

		if (guy3.getGlobalBounds().intersects(key3.getGlobalBounds()))
		{
			guy3.hasKey = true;
			
		}
		//wins
		if (guy3.getGlobalBounds().intersects(door3.getGlobalBounds()) && guy3.hasKey == true)
		{
			window.clear();

			win = game.displayWin(window, winM);

			/*if (win == true)
			{
				window.clear();
				isDisplayed = false;
			}*/

		}

		window.display();
	}

	return 0;
}