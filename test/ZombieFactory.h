#pragma once
#include"Zombies.h"
#include<iostream>
#include<SFML/Graphics.hpp>
class ZombieFactory
{
	static int zombieCount;
	static const int maxZombies = 30;
	Zombies* levelzombies[maxZombies]; 
	std::string zombieTypes[maxZombies];

public:
	ZombieFactory();
	int getzombieCount();
	void createZombies();
	void moveZombies(int&);
	void drawZombies(RenderWindow&);
	void checkHealth();
	void checkBounds(int&);

	~ZombieFactory();
};

