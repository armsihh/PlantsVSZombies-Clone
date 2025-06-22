#include "Wallnut.h"

Wallnut::Wallnut()
{
}

Wallnut::Wallnut(int x, int y)
{
	plantTexture.loadFromFile("../Images/wallnut.png");
	plantSprite.setTexture(plantTexture);
	PositionX = ((y - 1) * 90) + 230;
	PositionY = ((x - 1) * 110) + 120;
	plantSprite.setPosition(PositionX, PositionY);
	plantSprite.setScale(0.17f, 0.17f);
}


void Wallnut::draw(RenderWindow& window)
{
	window.draw(this->plantSprite);
}

Wallnut::~Wallnut()
{
}