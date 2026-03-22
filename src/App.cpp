#include "App.h"

#include <SDL3/SDL.h>

App::App(int argc, char **argv) : m_window(nullptr, &SDL_DestroyWindow) {
}

SDL_AppResult App::Init() {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_LogError(APP_CATEGORY_APPLICATION, "Failed to initialized SDL: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }
    m_window.reset(SDL_CreateWindow("hachi", 800, 600, SDL_WINDOW_RESIZABLE));
    return SDL_APP_CONTINUE;
}

SDL_AppResult App::Iterate() {
    return SDL_APP_CONTINUE;
}

SDL_AppResult App::Event(SDL_Event *event) {
    switch (event->type) {
        case SDL_EVENT_QUIT:
            return SDL_APP_SUCCESS;
        default: return SDL_APP_CONTINUE;
    }
}

void App::Quit(SDL_AppResult result) {
}
