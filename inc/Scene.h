#ifndef SCENE_H
#define SCENE_H
#include "AudioFile.h"


typedef struct Audio Audio;
#define MAX_AUDIO_SCENE_ARRAY 8

typedef struct DA_Scene
{
  Audio audio;
}DA_Scene;

DA_Scene* CreateScene();
void DestroyScene(DA_Scene* scene);


#endif // !SCENE_H
