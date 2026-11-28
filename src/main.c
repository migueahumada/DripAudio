#include <stdio.h>
#include "AudioFile.h"

const int height = 40;
const int width = 40;

#define COLOR_CUBE "\u29A0"


int main()
{
  for (int i = 0; i < width; i++)
  {
    
    for (int j = 0; j < height; j++)
    {
      if (1)
      {
        printf("%c", (char)254u);
      }
      
    }
    printf("\n");
  }
  

  Audio* pAudio = NULL;
  DecodeAudio(pAudio, "../assets/Example.wav");
  return 0;
}