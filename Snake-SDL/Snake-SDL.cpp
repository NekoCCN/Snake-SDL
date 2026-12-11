// Snake-SDL.cpp: 定义应用程序的入口点。
//

#include "Snake-SDL.h"

using namespace std;

int main()
{
	SDL_Window* window = SDL_CreateWindow("NULL", 1024, 512, SDL_WINDOW_HIDDEN);
	SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);
	SDL_ShowWindow(window);
	cout << "Hello CMake." << endl;
	
	return 0;
}
