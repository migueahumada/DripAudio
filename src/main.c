#include <stdio.h>
#include "AudioFile.h"

#include "raylib.h"

#define RAYGUI_IMPLEMENTATION
#include "raygui.h"

const int height = 40;
const int width = 40;

int main()
{

  Audio* pAudio = NULL;
  DecodeAudio(pAudio, "../assets/Example.wav");

  InitWindow(400, 200, "raygui - controls test suite");
  SetTargetFPS(60);

  bool showMessageBox = false;

  while (!WindowShouldClose())
  {
    // Draw
    //----------------------------------------------------------------------------------
    BeginDrawing();
    ClearBackground(GetColor(GuiGetStyle(DEFAULT, BACKGROUND_COLOR)));

    if (GuiButton((Rectangle) { 24, 24, 120, 30 }, "#191#Show Message")) showMessageBox = true;

    if (showMessageBox)
    {
      int btnActive = -1;
      GuiMessageBox((Rectangle) { 85, 70, 250, 100 },
        "#191#Message Box", "Hi! This is a message!", "Nice;Cool", & btnActive);

      if (btnActive >= 0) showMessageBox = false;
    }

    EndDrawing();
  }

  CloseWindow();
  

  
  return 0;
}