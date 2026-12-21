//
// Created by Harry Skerritt on 21/12/2026.
//

#include "MainWindow.h"

MainWindow::MainWindow(const char *title, Types::Vector2Int size)
    : Window(title, size, true)
{

}

MainWindow::~MainWindow() {
    CloseWindow();
}

void MainWindow::HandleEvent(const SDL_Event &event) {
    Window::HandleEvent(event);
}

void MainWindow::Update() {
    Window::Update();
}

void MainWindow::DrawUI() {

}



