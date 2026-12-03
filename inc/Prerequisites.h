#ifndef PREREQUISITES_H
#define PREREQUISITES_H
#include <stdint.h>
#include <stdlib.h>
typedef uint8_t uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;

#define TRUE 1
#define FALSE 0

typedef enum DP_ERROR
{
  DP_OK = 0,
  DP_NO_MEMORY,
}DP_ERROR;



#endif