#ifndef PREREQUISITES_H
#define PREREQUISITES_H

#include <stdint.h>
#include <stdlib.h>

typedef uint8_t uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;

//Defines an unsigned byte of memory
typedef uint8_t Byte;

#define TRUE 1
#define FALSE 0

typedef enum DP_ERROR
{
  DP_OK = 1,
  DP_NO_MEMORY = -1,
}DP_ERROR;



#endif