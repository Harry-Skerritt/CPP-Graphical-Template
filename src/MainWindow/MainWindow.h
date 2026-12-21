//
// Created by Harry Skerritt on 21/12/2026.
//

#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "../Window/Window.h"


class MainWindow : public Window {
public:
    MainWindow(const char* title, Types::Vector2Int size);
    ~MainWindow() override;

    void HandleEvent(const SDL_Event &event) override;
    void Update() override;

protected:
    void DrawUI() override;
};



#endif //MAINWINDOW_H
