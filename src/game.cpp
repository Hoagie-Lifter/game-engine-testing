#include "game.h"
#include <SDL.h>
#include <iostream>

Game::Game()
{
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
	
	SDL_Window* window = SDL_CreateWindow(
		NULL,
		SDL_WINDOWPOS_CENTERED,
		SDL_WINDOWPOS_CENTERED,
		800,
		600,
		SDL_WINDOW_BORDERLESS
	);
	if (!window)
	{
		std::cerr << "SDL Window could not be created" << std::endl;
		return;
	}
	
	SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, 0);
	if (!renderer)
	{
		std::cerr << "SDL Renderer could not be created" << std::endl;
		return;
	}
}

void Game::run()
{
	
}

void Game::processInput()
{
	
}

void Game::update()
{
	
}

void Game::render()
{
	
}

void Game::destroy()
{
	
}