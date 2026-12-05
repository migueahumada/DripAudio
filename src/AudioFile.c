#include <stdio.h>
#include <stdlib.h>
#include "AudioFile.h"




Audio* DecodeAudio(const char* filePath)
{
  FILE* pFile = fopen(filePath, "rb");
  
  if (pFile == NULL)
  {
    fclose(pFile);
    return NULL;
  }

  WAVE_HEADER wavHeader;

  fread((void*)&wavHeader.riffChunk, sizeof(RIFF_CHUNK), 1, pFile);
  fread((void*)&wavHeader.fmtSubchunk, sizeof(FMT_SUBCHUNK), 1, pFile);
  fread((void*)&wavHeader.dataSubchunk, sizeof(DATA_SUBCHUNK), 1, pFile);

  uint32 audioDataSize = wavHeader.dataSubchunk.chunkSize;

  Audio* pAudio = (Audio*)calloc(1, sizeof(Audio));
  if (pAudio == NULL)
  {
    free(pAudio);
    return NULL;
  }

  pAudio->m_sampleRate = wavHeader.fmtSubchunk.sampleRate;
  pAudio->m_numChannels = wavHeader.fmtSubchunk.numChannels;
  pAudio->m_bitsPerSample = wavHeader.fmtSubchunk.bitsPerSample;
  pAudio->m_data = (uint8*)calloc(1, wavHeader.dataSubchunk.chunkSize);

  if (pAudio == NULL)
  {
    fclose(pFile);
    DestroyAudio(pAudio);
    return NULL;
  }

  fread((void*)pAudio->m_data, audioDataSize,1,pFile);

  fclose(pFile);

  return pAudio;
}

void  DestroyAudio(Audio* audio)
{
  if (audio)
  {
    free(audio->m_data);
    free(audio);
  }
}