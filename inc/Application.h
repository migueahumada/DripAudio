#ifndef APPLICATION_H
#define APPLICATION_H

#include "AudioFile.h"
#include "Scene.h"
#include "Vector.h"

#define MAX_AUDIO_FILES_SIZE 8

typedef struct DA_Application
{
  uint32 width;
  uint32 height;
  const char* title;
  uint16 fps;
  DA_Scene* scene;
  Vector* audios;
}DA_Application;

int InitApplication(DA_Application* application,
                    const uint32 width,
                    const uint32 height,
                    const char* title);
void RunApplication(DA_Application* application);
void ShutdownApplication(DA_Application* application);
DA_Application* CreateApplication();

#endif