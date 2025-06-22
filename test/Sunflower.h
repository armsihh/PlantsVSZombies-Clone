#pragma once
#include "Plant.h"
#include"SunManager.h"
class Sunflower :
	public Plant
{
public:
	Sunflower();
	Sunflower(int x, int y);
	void draw(RenderWindow& draw);
};

