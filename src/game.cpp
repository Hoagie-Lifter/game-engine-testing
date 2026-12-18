#include "game.h"
#include <SDL.h>
#include <iostream>

Game::Game()
{
	isRunning = false;
	std::cout << "Constructor called\n";
}

Game::~Game()
{
	std::cout << "Destructor called\n";
}

void Game::initialize()
{
	if (SDL_Init(SDL_INIT_EVERYTHING) != 0)
	{
		std::cerr << "SDL could not initialize." << std::endl;
		return;
	}
	
	SDL_DisplayMode displayMode;
	SDL_GetCurrentDisplayMode(0, &displayMode);
	windowWidth = 800;
	windowHeight = 600;
	
	window = SDL_CreateWindow(
		NULL,
		SDL_WINDOWPOS_CENTERED,
		SDL_WINDOWPOS_CENTERED,
		windowWidth,
		windowHeight,
		SDL_WINDOW_BORDERLESS
	);
	if (!window)
	{
		std::cerr << "SDL Window could not be created" << std::endl;
		return;
	}
	
	renderer = SDL_CreateRenderer(window, -1, 0);
	if (!renderer)
	{
		std::cerr << "SDL Renderer could not be created" << std::endl;
		return;
	}
	SDL_SetWindowFullscreen(window, SDL_WINDOW_FULLSCREEN_DESKTOP);
	
	isRunning = true;
}

void Game::setup()
{
	// TODO: initialize...
}

void Game::run()
{
	setup();
	
	while (isRunning)
	{
		processInput();
		update();
		render();
	}
}

void Game::processInput()
{
	SDL_Event sdlEvent;
	//SDL_PollEvent(&sdlEvent);
	while (SDL_PollEvent(&sdlEvent))
	{	
		switch (sdlEvent.type)
		{
			case SDL_QUIT:
				isRunning = false;
				break;
			
			case SDL_KEYDOWN:
				if (sdlEvent.key.keysym.sym == SDLK_ESCAPE)
				{
					isRunning = false;
				}
				
				break;
		}
	}	
}

void Game::update()
{
	
}

void Game::render()
{
	SDL_SetRenderDrawColor(renderer, 21, 21, 21, 255);
	
	SDL_RenderClear(renderer);
	
	// TODO: render all game objects
	
	SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
	SDL_Rect player = {10, 10, 20, 20};
	SDL_RenderFillRect(renderer, &player);
	
	SDL_RenderPresent(renderer);
}

void Game::destroy()
{
	SDL_DestroyRenderer(renderer);
	SDL_DestroyWindow(window);
	SDL_Quit();
}