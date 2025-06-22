#include "InstructionScreen.h"

InstructionScreen::InstructionScreen()
{

	menuButtonTexture.loadFromFile("../Images/menubutton.png");
	menuButtonSprite.setTexture(menuButtonTexture);
	menuButtonSprite.setPosition(550, 550);
	menuButtonSprite.setScale(0.4, 0.4);

	backgroundTexture.loadFromFile("../Images/instructions.png");
	backgroundSprite.setTexture(backgroundTexture);
	backgroundSprite.setPosition(0, 0);
	backgroundSprite.setScale(1.45, 1.45);

}

void InstructionScreen::drawInstructionScreen(RenderWindow& window)
{
	window.draw(backgroundSprite);
	window.draw(menuButtonSprite);
}

bool InstructionScreen::checkInput(RenderWindow& window)
{
	bool displayScreen = true;

	while(displayScreen)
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
		drawInstructionScreen(window);
		window.display();
	}

	return true; // to the main event loop 
}
