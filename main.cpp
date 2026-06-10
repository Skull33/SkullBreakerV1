#include <iostream>
#include <SDL3/SDL.h>
#include <windows.h>

using namespace std;

int main() {
    cout<<"Hola Mundo"<<endl;
    bool corriendo = false;
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* ventana = SDL_CreateWindow("SkullBreaker",0,0,SDL_WINDOW_FULLSCREEN);
    SDL_Renderer* renderer = SDL_CreateRenderer(ventana, "");
    if (ventana == nullptr) {
        SDL_LogError(SDL_LOG_CATEGORY_ERROR,"Error al crear la ventana\n", SDL_GetError());
        return 1;
    }
    while (!corriendo) {
        SDL_Event evento;
        SDL_SetRenderDrawColor(renderer,23,25,22,255);
        SDL_RenderClear(renderer);
        while (SDL_PollEvent(&evento)) {
            if (evento.type == SDL_EVENT_QUIT) {
                corriendo = true;
            }
        }
        SDL_RenderPresent(renderer);
    }
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(ventana);
    SDL_Quit();
    return 0;
}