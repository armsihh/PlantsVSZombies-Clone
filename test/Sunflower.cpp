#include "Sunflower.h"

Sunflower::Sunflower()
{
}

Sunflower::Sunflower(int x, int y)
{

	plantTexture.loadFromFile("../Images/Sunflower.png");
	plantSprite.setTexture(plantTexture);
	PositionX = ((y - 1) * 90) + 230;
	PositionY = ((x - 1) * 110) + 120;
	plantSprite.setPosition(PositionX, PositionY);
	plantSprite.setScale(0.14f, 0.14f);
}

void Sunflower::draw(RenderWindow& window)
{
	window.draw(plantSprite);
}
