#include "Sun.h"

Sun::Sun()
{
	sunTexture.loadFromFile("../Images/sun.png");
	sunSprite.setTexture(sunTexture);
	sunSprite.setPosition(700, 0);
	sunSprite.setScale(0.12f, 0.12f);
	destinationY = 100 + rand() % 500;
	x = 250 + rand() % 750;
	y = -100;
}

Sun::Sun(float X, float Y)
{
	sunTexture.loadFromFile("../Images/sun.png");
	sunSprite.setTexture(sunTexture);
	sunSprite.setPosition(700, 0);
	sunSprite.setScale(0.12f, 0.12f);
	destinationY = Y;
	x = X + 10;
	y = Y + 10;
}

void Sun::moveSun()
{
	if (y <= destinationY)
	{
		y += speed;
		sunSprite.setPosition(x, y);
	}
}

void Sun::draw(RenderWindow& window)
{
	window.draw(sunSprite);
}

Sprite Sun::getSprite()
{
	return sunSprite;
}

Sun::~Sun()
{

}
