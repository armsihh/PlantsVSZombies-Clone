#include "MenuScreen.h"
#include"InstructionScreen.h"
#include"HighscoreScreen.h"
MenuScreen::MenuScreen()
{
	titleTexture.loadFromFile("../Images/title.png");
	titleSprite.setTexture(titleTexture);
	titleSprite.setPosition(480, 20);
	titleSprite.setScale(0.4, 0.4);

	playButtonTexture.loadFromFile("../Images/playbutton.png");
	playButtonSprite.setTexture(playButtonTexture);
	playButtonSprite.setPosition(550, 300);
	playButtonSprite.setScale(0.4, 0.4);

	instructionsButtonTexture.loadFromFile("../Images/instructionsbutton.png");
	instructionsButtonSprite.setTexture(instructionsButtonTexture);
	instructionsButtonSprite.setPosition(550, 400);
	instructionsButtonSprite.setScale(0.4, 0.4);

	highscoreButtonTexture.loadFromFile("../Images/highscorebutton.png");
	highscoreButtonSprite.setTexture(highscoreButtonTexture);
	highscoreButtonSprite.setPosition(550, 500);
	highscoreButtonSprite.setScale(0.4, 0.4);

	backgroundTexture.loadFromFile("../Images/menubackground.png");
	backgroundSprite.setTexture(backgroundTexture);
	backgroundSprite.setPosition(0, 0);
	backgroundSprite.setScale(0.65,0.65);
}

void MenuScreen::drawMenuScreen(RenderWindow& window)
{
	
	window.draw(backgroundSprite);
	window.draw(titleSprite);
	window.draw(playButtonSprite);
	window.draw(instructionsButtonSprite);
	window.draw(highscoreButtonSprite);

	window.setSize(sf::Vector2u(1280, 720));
	window.display();
}

bool MenuScreen::checkInput(RenderWindow& window)
{
	Event event;
	while (window.pollEvent(event))
	{
		if (event.type == Event::Closed)
			window.close();

		if (event.type == Event::MouseButtonPressed && event.mouseButton.button == Mouse::Left)
		{
			Vector2f mousePos = window.mapPixelToCoords({ event.mouseButton.x, event.mouseButton.y });
			if (playButtonSprite.getGlobalBounds().contains(mousePos))
			{
				return false;
			}

			if (instructionsButtonSprite.getGlobalBounds().contains(mousePos) )
			{
				InstructionScreen instructions;
				instructions.checkInput(window);
			}

			if (highscoreButtonSprite.getGlobalBounds().contains(mousePos))
			{
				HighscoreScreen highscore;
				highscore.checkInput(window);
			}
		}
	}

	return true;
}
