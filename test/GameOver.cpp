#include "GameOver.h"

GameOver::GameOver()
{
	exitButtonTexture.loadFromFile("../Images/exitbutton.png");
	exitButtonSprite.setTexture(exitButtonTexture);
	exitButtonSprite.setPosition(550, 550);
	exitButtonSprite.setScale(0.4, 0.4);

	backgroundTexture.loadFromFile("../Images/gameover.jpg");
	backgroundSprite.setTexture(backgroundTexture);
	backgroundSprite.setPosition(0, 0);
	backgroundSprite.setScale(1.05, 1.05);
}

void GameOver::drawGameOverScreen(RenderWindow& window)
{
	window.draw(backgroundSprite);
	window.draw(exitButtonSprite);
}

void GameOver::checkInput(RenderWindow& window)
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

				if (exitButtonSprite.getGlobalBounds().contains(mousePos))
				{
					window.close();
				}
			}
		}

		window.clear();
		drawGameOverScreen(window);
		window.display();
	}
}
