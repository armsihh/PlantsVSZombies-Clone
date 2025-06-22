#include "HighscoreScreen.h"

HighscoreScreen::HighscoreScreen()
{
	menuButtonTexture.loadFromFile("../Images/menubutton.png");
	menuButtonSprite.setTexture(menuButtonTexture);
	menuButtonSprite.setPosition(10, 10);
	menuButtonSprite.setScale(0.2, 0.2);

	backgroundTexture.loadFromFile("../Images/highscores.png");
	backgroundSprite.setTexture(backgroundTexture);
	backgroundSprite.setPosition(-30, 0);
	backgroundSprite.setScale(1.1, 1.1);
}

void HighscoreScreen::drawHighscoreScreen(RenderWindow& window)
{
	window.draw(backgroundSprite);
	window.draw(menuButtonSprite);
}

bool HighscoreScreen::checkInput(RenderWindow& window)
{
	bool displayScreen = true;

	while (displayScreen)
	{
		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();

			if (event.type == Event::MouseButtonPressed && event.mouseButton.button == Mouse::Left)
			{
				Vector2f mousePos = window.mapPixelToCoords({ event.mouseButton.x, event.mouseButton.y });

				if (menuButtonSprite.getGlobalBounds().contains(mousePos))
				{
					displayScreen = false;
				}
			}
		}

		window.clear();
		drawHighscoreScreen(window);
		window.display();
	}

	return true;
}
