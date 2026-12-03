#include "Scene.h"
#include <stdio.h>
#include <stdlib.h>


DA_Scene* CreateScene()
{
  DA_Scene* pScene = (void*)calloc(1,sizeof(DA_Scene));
  if (pScene == NULL)
  {
    return FALSE;
  }

  return pScene;
}

void DestroyScene(DA_Scene* scene)
{

  free(scene);
}
