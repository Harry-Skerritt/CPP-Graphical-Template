//
// Created by Harry on 21/12/2026.
//

#ifndef CPP_GRAPHICAL_TEMPLATE_STRINGTOOLS_H
#define CPP_GRAPHICAL_TEMPLATE_STRINGTOOLS_H
#include "../Window/Window.h"

namespace WindowTools {
    bool IsNotNullAndOpen(const Window* window_ptr) {
        return (window_ptr != nullptr) && window_ptr->WindowIsOpen();
    }

    void UpdateAndRenderWindow(Window* window_ptr) {
        if (IsNotNullAndOpen(window_ptr)) {
            window_ptr->Update();
            window_ptr->Render();
        }
    }
}

#endif //CPP_GRAPHICAL_TEMPLATE_STRINGTOOLS_H