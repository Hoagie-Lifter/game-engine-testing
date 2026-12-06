build:
		g++ -Wall -std=c++17 -Wno-template-body -I"./libs" src/*.cpp -o gameengine -IC:/msys64/ucrt64/include/SDL2 -L"./libs/lua" -lmingw32 -lSDL2main -lSDL2 -lSDL2_image -lSDL2_mixer -lSDL2_ttf -llua5.4

run:
	./gameengine

clean:
	rm gameengine