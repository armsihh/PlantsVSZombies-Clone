#include "Snowpea.h"

Snowpea::Snowpea()
{
}

Snowpea::Snowpea(int x, int y)
{
	plantTexture.loadFromFile("../Images/snowpea.png");
	plantSprite.setTexture(plantTexture);
	PositionX = ((y - 1) * 90) + 230;
	PositionY = ((x - 1) * 110) + 120;
	plantSprite.setPosition(PositionX, PositionY);
	plantSprite.setScale(0.14f, 0.14f);

	projectileCount = 3;
	for (int i = 0; i < maxProjectiles; ++i)
	{
		pea[i] = new Projectile(PositionX, PositionY, projectileSpeed, "snowpea");
	}

}

void Snowpea::draw(RenderWindow& window)
{
	window.draw(plantSprite);
	for (int i = 0; i < projectileCount; ++i) 
	{
		pea[i]->draw(window);
		pea[i]->moveProjectile();
		managePeas();

	}
}

Snowpea::~Snowpea()
{
}

void Snowpea::managePeas() 
{
	sf::Time elapsed = clock.getElapsedTime();
	if (elapsed.asSeconds() >= 2.0f) 
	{

		for (int i = 0; i < projectileCount; ++i) 
		{
			if (pea[i]->getX() > 1300)
			{
				delete pea[i];

				for (int j = i; j < projectileCount - 1; ++j) 
				{
					pea[j] = pea[j + 1];
				}
				--projectileCount;
			}
		}
		if (projectileCount < 3)
		{
			pea[projectileCount] = new Projectile(PositionX, PositionY, projectileSpeed, "snowpea");
			++projectileCount;
		}

		clock.restart();
	}
}