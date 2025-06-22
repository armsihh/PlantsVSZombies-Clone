#include "PlantFactory.h"


int PlantFactory::peashooterCount = 0;
int PlantFactory::sunflowerCount = 0;
int PlantFactory::wallnutCount = 0;
int PlantFactory::cherrybombCount = 0;
int PlantFactory::repeaterCount = 0;
int PlantFactory::snowpeaCount = 0;


PlantFactory::PlantFactory()
{

}


bool PlantFactory::createPlant(int rows, int cols, int& plantType, int& currencyPresent)
{
	if (plantType == 1 && currencyPresent >= 50)
	{
		currencyPresent -= 50;
		sunflower[sunflowerCount] = new Sunflower(rows, cols);
		sunflowerCount++;
		return true;

	}
	else if (plantType == 2 && currencyPresent >= 100)
	{
		currencyPresent -= 100;
		peashooter[peashooterCount] = new Peashooter(rows, cols);
		//peashooter[peashooterCount]->moveAllProjectiles();
		peashooterCount++;
		return true;
	}
	else if (plantType == 3 && currencyPresent >= 50)
	{
		currencyPresent -= 50;
		wallnut[wallnutCount] = new Wallnut(rows, cols);
		wallnutCount++;
		return true;
	}
	else if (plantType == 4 && currencyPresent >= 150)
	{
		currencyPresent -= 150;
		cherrybomb[cherrybombCount] = new Cherrybomb(rows, cols);
		cherrybombCount++;
		return true;
	}
	else if (plantType == 5 && currencyPresent >= 200)
	{
		currencyPresent -= 200;
		repeater[repeaterCount] = new Repeater(rows, cols);
		repeaterCount++;
		return true;
	}
	else if (plantType == 6 && currencyPresent >= 200)
	{
		currencyPresent -= 200;
		snowpea[snowpeaCount] = new Snowpea(rows, cols);
		snowpeaCount++;
		return true;
	}

	return false;

}
int PlantFactory::getPlantCount()
{
	return peashooterCount;
}

PlantFactory::~PlantFactory()
{

	for (int i = 0; i < peashooterCount; i++)
	{
		delete peashooter[i];
	}
	for (int i = 0; i < sunflowerCount; i++)
	{
		delete sunflower[i];
	}

	for (int i = 0; i < wallnutCount; i++)
	{
		delete wallnut[i];
	}

	for (int i = 0; i < cherrybombCount; i++)
	{
		delete cherrybomb[i];
	}

	for (int i = 0; i < repeaterCount; i++)
	{
		delete repeater[i];
	}

	for (int i = 0; i < snowpeaCount; i++)
	{
		delete snowpea[i];
	}


}

void PlantFactory::draw(RenderWindow& window)
{
	for (int i = 0; i < peashooterCount; i++)
	{
		peashooter[i]->draw(window);
	}
	for (int i = 0; i < sunflowerCount; i++)
	{
		sunflower[i]->draw(window);
	}

	for (int i = 0; i < wallnutCount; i++)
	{
		wallnut[i]->draw(window);
	}

	for (int i = 0; i < cherrybombCount; i++)
	{
		cherrybomb[i]->draw(window);
	}

	for (int i = 0; i < repeaterCount; i++)
	{
		repeater[i]->draw(window);
	}

	for (int i = 0; i < snowpeaCount; i++)
	{
		snowpea[i]->draw(window);
	}


}



