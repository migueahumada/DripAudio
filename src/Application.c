#include "Application.h"
#include "raylib.h"
#define RAYGUI_IMPLEMENTATION
#include "raygui.h"
#include <inttypes.h>
#include <assert.h>

int InitApplication(DA_Application* application,
                    const uint32 width,
                    const uint32 height,
                    const char* title)
{
  application->width = width;
  application->height = height;
  application->title = title;
  application->fps = 60;
  ///application->audios = NULL;

  InitWindow(application->width,
    application->height,
    application->title);
  SetTargetFPS(application->fps);

  application->scene = CreateScene();
  if (application->scene == NULL)
  {
    return FALSE;
  }
  
  application->audios = CreateVector(MAX_AUDIO_FILES_SIZE, sizeof(Audio));
  assert(application->audios && "Couldn't initialize app audios");

  AddToVector(application->audios,0, DecodeAudio("../assets/Example.wav"));
  AddToVector(application->audios, 1, DecodeAudio("../assets/Example.wav"));

  for (int i = 0; i < MAX_AUDIO_FILES_SIZE; i++)
  {
    Audio pAudio;
    GetFromVector(application->audios, i, (Byte*)&pAudio);
    printf("%d, ",(int)pAudio.m_sampleRate);
  }

  return TRUE;
}

void RunApplication(DA_Application* application)
{
  

  while (!WindowShouldClose())
  {
    BeginDrawing();
    ClearBackground(GetColor(GuiGetStyle(DEFAULT, BACKGROUND_COLOR)));


    //DrawRectangle(30,30,200,400, GRAY);

    Vector2 p1= {120,163};
    Vector2 p2 = { 556,345 };
    Vector2 p3 = { 232,100 };
    Vector2 p4 = { 12,24 };

    Vector2 points[4] = {p1,p2, p3, p4};

    printf("%" PRIu32"\n", application->scene->audio.m_sampleRate);

    DrawSplineCatmullRom(points,4,10.4f,BLUE);
    

    EndDrawing();
  }
}

void ShutdownApplication(DA_Application* application)
{
  CloseWindow();
  DestroyScene(application->scene);
  DestroyVector(application->audios);
  free(application);
}

DA_Application* CreateApplication()
{

  DA_Application* pApplication = (void*)calloc(1,sizeof(DA_Application));
  if (pApplication == NULL)
  {
    return NULL;
  }

  return pApplication;
  
}

