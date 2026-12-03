#include <stdio.h>
#include <stdlib.h>
#include "AudioFile.h"



Audio* CreateAudio(uint32 sampleRate,
                   uint16 numChannels,
                   uint16 bitsPerSample,
                   uint32 dataSize)
{
  Audio* pAudio = (Audio*)calloc(1,sizeof(Audio));
  if (pAudio == NULL)
  {
    free(pAudio);
    return NULL;
  }

  pAudio->m_sampleRate = sampleRate;
  pAudio->m_numChannels = numChannels;
  pAudio->m_bitsPerSample = bitsPerSample;
  pAudio->m_data = (uint8*)calloc(1,dataSize);
  
  return pAudio;

}

int DecodeAudio(Audio* audio,const char* filePath)
{
  FILE* pFile = fopen(filePath, "rb");
  
  if (pFile == NULL)
  {
    fclose(pFile);
    return FALSE;
  }

  WAVE_HEADER wavHeader;

  fread((void*)&wavHeader.riffChunk, sizeof(RIFF_CHUNK), 1, pFile);
  fread((void*)&wavHeader.fmtSubchunk, sizeof(FMT_SUBCHUNK), 1, pFile);
  fread((void*)&wavHeader.dataSubchunk, sizeof(DATA_SUBCHUNK), 1, pFile);

  uint32 audioDataSize = wavHeader.dataSubchunk.chunkSize;

  Audio* pAudio = CreateAudio(wavHeader.fmtSubchunk.sampleRate,
                      wavHeader.fmtSubchunk.numChannels,
                      wavHeader.fmtSubchunk.bitsPerSample,
                      audioDataSize);
  if (pAudio == NULL)
  {
    fclose(pFile);
    DestroyAudio(pAudio);
    return FALSE;
  }

  fread((void*)pAudio->m_data, audioDataSize,1,pFile);

  fclose(pFile);

  audio = pAudio;

  return TRUE;
}

void  DestroyAudio(Audio* audio)
{
  if (audio)
  {
    free(audio->m_data);
    free(audio);
  }
}