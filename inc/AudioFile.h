#ifndef AUDIOFILE_H
#define AUDIOFILE_H
#include <stdint.h>

typedef uint8_t uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;

#define TRUE 1
#define FALSE 0

typedef struct RIFF_CHUNK
{
  uint32 chunkID;
  uint32 chunkSize;
  uint32 formatID;
  
}RIFF_CHUNK;

typedef struct FMT_SUBCHUNK
{
  uint32 chunkID;
  uint32 chunkSize;
  uint16 audioFormat;
  uint16 numChannels;
  uint32 sampleRate;
  uint32 bytesPerSecond;
  uint16 blockAlign;
  uint16 bitsPerSample;
}FMT_SUBCHUNK;

typedef struct DATA_SUBCHUNK
{
  uint32 chunkID;
  uint32 chunkSize;
}DATA_SUBCHUNK;

typedef struct WAVE_HEADER
{
  RIFF_CHUNK riffChunk;
  FMT_SUBCHUNK fmtSubchunk;
  DATA_SUBCHUNK dataSubchunk;
}WAVE_HEADER;

typedef struct Audio
{
  uint32 m_sampleRate;
  uint16 m_numChannels;
  uint16 m_bitsPerSample;
  uint8* m_data;
}Audio;


Audio* CreateAudio(const uint32 sampleRate, 
                   const uint16 numChannels, 
                   const uint16 bitsPerSample,
                   const uint32 dataSize);
int DecodeAudio(Audio* audio, const char* filePath);
int DestroyAudio(Audio* audio);


#endif