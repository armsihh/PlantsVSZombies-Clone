#pragma once
#include"Sun.h"
#include<iostream>
class SunManager
{
	static const int sunCount = 3; 
	Sun* sun[sunCount];
	bool move[sunCount];
	float sunInterval;
	std::string sunType;
	float x;
	float y;

public:
	SunManager();
	SunManager(float, float);
	Sun** getSuns();
	int getSunCount();
	void drawSun(RenderWindow&);
	void createSun(RenderWindow&);
	void pickupSun(int, int&);
	~SunManager();

};

