#include "SunManager.h"
#include "SFML/Graphics.hpp"
SunManager::SunManager()
{
	x = 0;
	y = -100;
	// ^ in ka koi istamal nahi

	for (int i = 0; i < sunCount; i++)
	{
		sun[i] = new Sun;
		move[i] = 0;
	}
	
	sunInterval = 15 + rand() % 30;
	sunType = "random";
}

SunManager::SunManager(float x, float y)
{
	for (int i = 0;i<sunCount; i++)
	{
		sun[i] = new Sun(x, y);
		move[i] = 0;
	}

	this->x = x;
	this->y = y;
	sunInterval = 10;
	sunType = "sunflower";
}

Sun** SunManager::getSuns()
{
	return sun;
}

int SunManager::getSunCount()
{
	return sunCount;
}

void SunManager::drawSun(RenderWindow& window)
{

	for (int i = 0; i < sunCount; i++)
	{
		window.draw(sun[i]->getSprite());
	}
}

void SunManager::createSun(RenderWindow& window)
{
	
	for (int i = 0; i < sunCount; i++)
	{
		if (rand() % 2000 == move[i] || move[i])
		{
			move[i] = true;
			sun[i]->moveSun();
			window.draw(sun[i]->getSprite());
		}
	}

}

void SunManager::pickupSun(int index, int& currency)
{
		currency += 50;
		delete sun[index];
		if (sunType == "sunflower")
			sun[index] = new Sun(x, y);
		else
			sun[index] = new Sun;

		move[index] = 0;
}

SunManager::~SunManager()
{
	for (int i = 0; i < sunCount; i++)
	{
		delete sun[i];
	}
	delete[] sun;
}
