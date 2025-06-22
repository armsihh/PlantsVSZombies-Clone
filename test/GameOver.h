#pragma once
#include<SFML/Graphics.hpp>
using namespace sf;

class GameOver
{
	Texture exitButtonTexture;
	Sprite exitButtonSprite;
	Texture backgroundTexture;
	Sprite backgroundSprite;

public:
	GameOver();
	void drawGameOverScreen(RenderWindow&);
	void checkInput(RenderWindow&);
};

