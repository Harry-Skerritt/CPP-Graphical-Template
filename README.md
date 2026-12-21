# CPP Graphic Template

This is a simple template project for making graphical applications with C++ across both MacOS and Windows.

I created this template as a good starting point for personal project, but thought it can't hurt to share it with the world.

## Includes

These are all included as `git submodules` and are built **statically**

[SDL](https://github.com/libsdl-org/SDL.git) - For the main graphics / audio capabilities

[SDL_Image](https://github.com/libsdl-org/SDL_Image.git) - Mainly used for adding app icons, but does provide a host of other functionality

[DearImGUI](https://github.com/ocornut/imgui.git) - For adding simple GUI's / Text

## Usage

After creating a repo that uses this template and cloning it locally, running

`git submodule update --init --recursive`

will ensure that the submodules are setup correctly.

## App Icons

The icons are stored under `assets/icon.png` and `assets/mac-icon.png` both of which can be easily changed