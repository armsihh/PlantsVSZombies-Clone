#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;

class Plant
{
protected:

	Texture plantTexture;
	Sprite plantSprite;

	int health;
	int damage;
	int cost;
	float PositionX, PositionY;
public:

	virtual void draw(RenderWindow& window) = 0;
	void setPositionX(float x);
	void setPositionY(float y);
	int getHealth();
	int getDamage();
	int getCost();

	float getPositionX();
	float getPositionY();
	void setHealth(int health);
	void setDamage(int damage);
	void setCost(int cost);

	virtual ~Plant();
};

