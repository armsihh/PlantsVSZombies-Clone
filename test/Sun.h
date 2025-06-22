#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;

class Sun
{
private:
	Texture sunTexture;
	Sprite sunSprite;
	float x;
	float y;
	float destinationY;
	float speed = 0.85f;

public://i will publicly hang myself
	Sun();
	Sun(float, float);
	void moveSun();
	void draw(RenderWindow& draw);
	Sprite getSprite();
	~Sun();

};

