#pragma once

#include <SDL.h>

const int FPS = 30;
const int MILLISECS_PER_FRAME = 1000 / FPS;

class Game
{
private:
	bool isRunning;
	int millisecsPreviousFrame = 0;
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