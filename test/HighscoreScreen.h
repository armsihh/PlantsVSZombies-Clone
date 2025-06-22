#pragma once

#include"SFML/Graphics.hpp"
using namespace sf;

class HighscoreScreen
{
	//texture for background, menu button
	//file reading kar k output karein ge highscore
	//score stored game in a file
	Texture menuButtonTexture;
	Sprite menuButtonSprite;
	Texture backgroundTexture;
	Sprite backgroundSprite;

public:
	HighscoreScreen();
	void drawHighscoreScreen(RenderWindow&);
	bool checkInput(RenderWindow&);

};

