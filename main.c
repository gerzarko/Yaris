#include <SDL2/SDL_error.h>
#include <SDL2/SDL_events.h>
#include <SDL2/SDL_render.h>
#include <SDL2/SDL_video.h>
#include <stdio.h>
#include <stdlib.h>

#include "SDL2/SDL.h"

void scc(int code) {
  if (code < 0) {
    fprintf(stderr, "SDL Error: %s", SDL_GetError());
    exit(EXIT_FAILURE);
  }
  printf("%d\n, aaaaa", code);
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

  SDL_Window *window =
      scp(SDL_CreateWindow("yaris", 0, 0, 800, 600, SDL_WINDOW_RESIZABLE));

  SDL_Renderer *renderer =
      scp(SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED));

  SDL_Quit();

  printf("text editor wohooo");
  return EXIT_SUCCESS;
}
