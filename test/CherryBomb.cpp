#include "Cherrybomb.h"


Cherrybomb::Cherrybomb(int x, int y)
{
	plantTexture.loadFromFile("../Images/Cherrybomb.png");
	plantSprite.setTexture(plantTexture);
	PositionX = ((y - 1) * 90) + 230;
	PositionY = ((x - 1) * 110) + 120;
	plantSprite.setPosition(PositionX, PositionY);
	plantSprite.setScale(0.16f, 0.16f);
	//plantSprite.setOrigin(plantSprite.getLocalBounds().width / 2, plantSprite.getLocalBounds().height / 2);
}

void Cherrybomb::draw(RenderWindow& window)
{
	window.draw(plantSprite);
}

Cherrybomb::~Cherrybomb()
{
}
