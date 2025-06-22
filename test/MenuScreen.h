#pragma once

#include<SFML/Graphics.hpp>
using namespace sf;

class MenuScreen
{
	Texture titleTexture;
	Sprite titleSprite;
	Texture playButtonTexture;
	Sprite playButtonSprite;
	Texture instructionsButtonTexture;
	Sprite instructionsButtonSprite;
	Texture highscoreButtonTexture;
	Sprite highscoreButtonSprite;
	Texture backgroundTexture;
	Sprite backgroundSprite;

public:
	MenuScreen();
	void drawMenuScreen(RenderWindow&);
	bool checkInput(RenderWindow&);

};

