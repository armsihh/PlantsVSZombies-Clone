#include "Plant.h"

void Plant::setPositionX(float x)
{
	PositionX = x;
}

int Plant::getDamage()
{
	return damage;
}

void Plant::setDamage(int damage)
{
	this->damage = damage;
}

void Plant::setHealth(int health)
{
	this->health = health;
}

void Plant::setPositionY(float y)
{
	this->PositionY = y;
}

int Plant::getHealth()
{
	return health;
}

void Plant::setCost(int cost)
{
	this->cost = cost;
}

int Plant::getCost()
{
	return cost;
}

float Plant::getPositionX()
{
	return PositionX;
}

float Plant::getPositionY()
{
	return PositionY;
}

Plant::~Plant()
{
}