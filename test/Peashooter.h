#pragma once
#include "Plant.h"
#include "Projectile.h"
#include<iostream>

class Peashooter : public Plant
{
protected:
	float projectileSpeed = 10.f;
	int projectileDamage = 10;
	static const int maxProjectiles = 3;
	Projectile* pea[maxProjectiles];
	int projectileCount;
	Clock clock;
	float dropTime = 0;
public:

	Peashooter(int x, int y);
	void draw(RenderWindow& draw);
	void managePeas();
	~Peashooter();

};