#include "ZombieFactory.h"
#include"Zombies.h"
#include"SimpleZombie.h"
#include"FootballZombie.h"
#include"FlyingZombie.h"
#include"DancingZombie.h"
#include"BackupDancer.h"
int ZombieFactory::zombieCount = 0;

ZombieFactory::ZombieFactory()
{
	srand(time(0));

	int numZombies = 5, i = 0;
	// simple zombies 
	numZombies += (rand() % 10);
	std::cout <<"\nSimple zombies = "<< numZombies;
	for (; i < numZombies; i++)
	{
		levelzombies[i] = new SimpleZombie;
		zombieTypes[i] = "simple";
		zombieCount++;
	}
	
	//football zombies
	numZombies += rand() % 5;
	std::cout << "\nfootball zombies = " << numZombies;
	for (; i < numZombies; i++)
	{
		levelzombies[i] = new FootballZombie;
		zombieTypes[i] = "football";
		zombieCount++;
	}

	//dancing zombies
	numZombies += rand() % 4;
	std::cout << "\ndancing zombies = " << numZombies;
	for (; i < numZombies; i++)
	{
		levelzombies[i] = new DancingZombie;
		zombieTypes[i] = "dancing";
		zombieCount++;
	}

	//flying zombies
	numZombies += rand() % 5;
	std::cout << "\nflying zombies = " << numZombies;
	for (; i < numZombies; i++)
	{
		levelzombies[i] = new FlyingZombie;
		zombieTypes[i] = "flying";
		zombieCount++;
	}

	//initialize the rest to empty string
	for (int i = zombieCount; i < maxZombies; i++)
	{
		levelzombies[i] = nullptr;
		zombieTypes[i] = "";
	}

	std::cout << "\nzombies: " << zombieCount;
}

int ZombieFactory::getzombieCount()
{
	return zombieCount;
}

void ZombieFactory::createZombies()
{
	for(int i = 0; i<zombieCount;i++)
	{
		if((zombieTypes[i] == "dancing") && (zombieCount <= maxZombies - 2) && (levelzombies[i]->getX() > 500))
		{
			int summonzombies = rand() % 100;
			if (summonzombies <= 10)
			{
				levelzombies[zombieCount] = new BackupDancer;
				
				levelzombies[zombieCount]->setX(levelzombies[i]->getX() - 180);
				levelzombies[zombieCount]->setY(levelzombies[i]->getY());

				zombieTypes[zombieCount] = "backup";	
				zombieCount++;

				levelzombies[zombieCount] = new BackupDancer;
				levelzombies[zombieCount]->setX((levelzombies[i]->getX()) + 180);
				levelzombies[zombieCount]->setY(levelzombies[i]->getY());
				zombieTypes[zombieCount] = "backup";
				zombieCount++;

			}
		}
	}
}

void ZombieFactory::moveZombies(int& lives)
{
	for (int i = 0; i < zombieCount; i++)
	{
		levelzombies[i]->moveZombie();
		if (levelzombies[i]->getX() < 100) 
		{
			levelzombies[i]->setHealth(0);
			lives--;
		}
	}
}

void ZombieFactory::drawZombies(RenderWindow& window)
{
	for (int i = 0; i < zombieCount; i++)
	{
		window.draw(levelzombies[i]->getsprite());
	}
}

void ZombieFactory::checkHealth()
{
	for (int i = 0; i < zombieCount;)
	{
		if (levelzombies[i]->getHealth() == 0)
		{
			//remove the zombie from the array 
			delete levelzombies[i];
			for (int j = i; j < zombieCount - 1; j++)
			{
				levelzombies[j] = levelzombies[j + 1];
				zombieTypes[j] = zombieTypes[j + 1];
			}

			// jo khaali jaga thee wahan dangling ptr avoid karnay k liyay
			levelzombies[zombieCount - 1] = nullptr;
			zombieTypes[zombieCount - 1] = "";
			//decrement total number of zombies
			zombieCount--;

		}
		else
			i++;
	}
}

void ZombieFactory::checkBounds(int& lives)
{
	for (int i = 0; i < zombieCount;i++)
	{
		if (levelzombies[i]->getX() < 100) //x coord where field ends
		{
			levelzombies[i]->setHealth(0);
			lives--;
		}
	}
}

ZombieFactory::~ZombieFactory()
{
	for (int i = 0; i<zombieCount; i++)
		delete levelzombies[i];

	delete[] levelzombies;
}
