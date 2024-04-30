#pragma once
#include"SFML\Graphics.hpp"
class Zombies
{
protected:
	int zombieHealth;
	float zombieSpeed;
	int positionX;
	int positionY;
	int damage;
	int zombieState;	//0 for dead, 1 for existing, 2 for damaged

public:
	Zombies();
	//Zombies(string);
	void moveZombie();
	void attackPlant();
	void takeDamage(int);
	void eatPlant();
	void checkZombieBounds();
};

