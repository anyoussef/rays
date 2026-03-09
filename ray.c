#include "SDL2/SDL_events.h"
#include "SDL2/SDL_rect.h"
#include "SDL2/SDL_surface.h"
#include "SDL2/SDL_timer.h"
#include "SDL2/SDL_video.h"
#include <SDL2/SDL.h>
#include <stdbool.h>

#define HEIGHT 900
#define WIDTH 900

#define WHITE 0xffffffff

static bool app_running = 1;

int main(void) {

  int success = SDL_Init(SDL_INIT_VIDEO);
  printf("%d", success);

  if (success != 0) {
    exit(-1);
  }

  SDL_Window *pwindow =
      SDL_CreateWindow("raycast", SDL_WINDOWPOS_CENTERED,
                       SDL_WINDOWPOS_CENTERED, WIDTH, HEIGHT, 0);
  SDL_Surface *psurface = SDL_GetWindowSurface(pwindow);

  SDL_Rect rect = {10, 10, 5, 5};

  SDL_FillRect(psurface, &rect, WHITE);

  int counter = 0;
  while (app_running) {

    SDL_Event event;

    while (SDL_PollEvent(&event)) {

      switch (event.type) {
      case SDL_QUIT:
        app_running = 0;
        printf("Quitting...\n");
        break;
      }
    }

    SDL_FillRect(psurface, &rect, WHITE);
    rect.x = 10 + counter++;
    rect.y = 10 + counter++;

    SDL_UpdateWindowSurface(pwindow);

    SDL_Delay(50);
  }

  return 0;
}
