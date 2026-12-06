#include <iostream>
#include <SDL.h>
#include <SDL_image.h>
#include <SDL_mixer.h>
#include <SDL_ttf.h>
#include <glm/glm.hpp>
#include <sol/sol.hpp>
#include <imgui/imgui.h>

int main(int argc, char *argv[])
{
	sol::state lua;
	lua.open_libraries(sol::lib::base);
	
	SDL_Init(SDL_INIT_EVERYTHING);
	
	glm::vec2 velocity = glm::vec2(5.0f, -2.0f);
	
    std::cout << "Linking successful" << std::endl;
    return 0;
}