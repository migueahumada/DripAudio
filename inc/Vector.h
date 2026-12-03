#ifndef VECTOR_H
#define VECTOR_H
#include "Prerequisites.h"

typedef struct Vector
{
  unsigned char* data;
  size_t length;
  size_t dataTypeSize;
}Vector;

int IsElementEmpty(const unsigned char* element, size_t elementSize);

void InitVector(Vector* vector, const int length, const int dataTypeSize);

int AddToVector(const Vector* vector, const int index, const unsigned char* pElement);

int GetFromVector(const Vector* vector, const int index, unsigned char* pItem);

void DestroyVector(Vector* vector);

void ResizeVector(Vector* vector, const size_t newSize);

#endif //VECTOR_H