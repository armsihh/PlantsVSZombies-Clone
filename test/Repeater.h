#pragma once
#include "Plant.h"
#include "Projectile.h"
class Repeater :
	public Plant
{
private:
	float projectileSpeed = 15.f;
	int projectileDamage = 10;
	float PositionX, PositionY;
	static const int maxProjectiles = 6;
	Projectile* pea[maxProjectiles];
	int projectileCount;
	sf::Clock clock;
	int timeCheck = 0;
public:
	Repeater();
	Repeater(int x, int y);
	void draw(RenderWindow& draw);
	void managePeas();
	~Repeater();
};

