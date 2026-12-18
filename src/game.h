#pragma once

#include <SDL.h>

class Game
{
private:
	bool isRunning;
	SDL_Window* window;
	SDL_Renderer* renderer;
	
public:
	Game();
	~Game();
	
	void initialize();
	void setup();
	void run();
	void processInput();
	void update();
	void render();	
	void destroy();
	
	int windowWidth;
	int windowHeight;
};