#pragma once
#include "Plant.h"
#include "Projectile.h"
class Snowpea :
	public Plant
{
protected:

	float projectileSpeed = 10.f;
	int projectileDamage = 10;;
	static const int maxProjectiles = 6;
	Projectile* pea[maxProjectiles];
	int projectileCount;
	sf::Clock clock;
	int timeCheck = 0;


public:

	Snowpea();
	Snowpea(int x, int y);
	void draw(RenderWindow& draw);
	void managePeas();
	~Snowpea();
};

