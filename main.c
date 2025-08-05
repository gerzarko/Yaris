#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include "SDL2/SDL.h"

void scc(int code) {
  if (code < 0) {
    fprintf(stderr, "SDL Error: %s", SDL_GetError());
    exit(EXIT_FAILURE);
  }
}

void *scp(void *ptr) {

  if (ptr == NULL) {
    fprintf(stderr, "SDL Error: %s", SDL_GetError());
    exit(EXIT_FAILURE);
  }
  return ptr;
}

int main(int argc, char *argv[]) {
  (void)argc;
  (void)argv;

  scc(SDL_Init(SDL_INIT_VIDEO));

  // Initialize the window
  SDL_Window *window =
      scp(SDL_CreateWindow("yaris", 800, 800, 800, 600, SDL_WINDOW_RESIZABLE));

  // Initialize the renderer
  SDL_Renderer *renderer =
      scp(SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED));

  // Draw Color into the window
  scc(SDL_SetRenderDrawColor(renderer, 100, 10, 10, 0));
  scc(SDL_RenderClear(renderer));

  // Present Refresh with last update
  SDL_RenderPresent(renderer);

  // loop for not quitting
  bool quit = false;
  while (!quit) {
    // Initialize event with 0
    SDL_Event event = {0};
    // pull the next event from the stack and assign it to event;
    while (SDL_PollEvent(&event)) {
      switch (event.type) {
      case SDL_QUIT: {
        quit = true;
      } break;
      }
    }
  }

  SDL_Quit();

  return EXIT_SUCCESS;
}
