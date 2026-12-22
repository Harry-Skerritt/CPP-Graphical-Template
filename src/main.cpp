//
// Created by Harry on 21/12/2026.
//

#include <iostream>
#include <memory>

#include "MainWindow/MainWindow.h"
#include "Tools/WindowTools.h"

int main() {
    // SDL Init
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("Error: SDL_Init Failed: %s", SDL_GetError());
        std::exit(EXIT_FAILURE);
    }


    std::unique_ptr<MainWindow> main_window;

    try {
        main_window = std::make_unique<MainWindow>("CPP Graphic App", Types::Vector2Int{ 1280, 720 });
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        SDL_Quit();
        std::exit(EXIT_FAILURE);
    }

    while (WindowTools::IsNotNullAndOpen(main_window.get())) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                main_window->CloseWindow();
                continue;
            }

            if (WindowTools::IsNotNullAndOpen(main_window.get())) main_window->HandleEvent(event);
        }

        WindowTools::UpdateAndRenderWindow(main_window.get());
    }

    SDL_Quit();
    std::exit(EXIT_SUCCESS);
}
