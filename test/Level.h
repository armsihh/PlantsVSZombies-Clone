#pragma once
#include"PlantFactory.h"
#include"ZombieFactory.h"
#include"Plant.h"
#include"Zombies.h"
#include"Sun.h"
//yahan bhee na dekhain pls
//koshish ki thee
class Level
{
protected:
	PlantFactory plantFactory;
	ZombieFactory zombieFactory;

public:
	//collision detection(?)
	//game loop(?)
	Level();
	Level(RenderWindow& window);

	virtual ~Level() = 0;
};

