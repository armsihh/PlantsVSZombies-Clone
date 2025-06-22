#pragma once

#include<SFML/Graphics.hpp>
using namespace sf;

class InstructionScreen
{
	Texture menuButtonTexture;
	Sprite menuButtonSprite;
	Texture backgroundTexture;
	Sprite backgroundSprite;
public:
	InstructionScreen();
	void drawInstructionScreen(RenderWindow&);
	bool checkInput(RenderWindow&);
};

