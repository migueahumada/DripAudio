#include "Vector.h"
#include <stdio.h>
#include <string.h>

int IsElementEmpty(const unsigned char* element, size_t elementSize)
{
  for (size_t i = 0; i < elementSize; i++)
  {
    if (element[i] != 0)
    {
      return FALSE;
    }
  }

  return TRUE;
}

void InitVector(Vector* vector, const int length, const int dataTypeSize)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (length <= 0) { puts("LENGTH IS LESS OR EQUAL TO ZERO"); exit(-1); };
  if (dataTypeSize <= 0) { puts("DATA TYPE IS LESS OR EQUAL TO ZEROs"); exit(-1); };

  vector->data = (unsigned char*)calloc(length, dataTypeSize);
  if (vector->data == NULL)
  {
    exit(-1);
  }

  vector->dataTypeSize = dataTypeSize;
  vector->length = length;
}


int AddToVector(const Vector* vector, const int index, const unsigned char* pElement)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (pElement == NULL) { puts("NEW ELEMENT IS NULL"); exit(-1); };
  if (index <0 || index >= vector->length) { puts("INDEX IS NOT VALID FOR LENGTH"); exit(-1); };

  if (IsElementEmpty(&vector->data[index * vector->dataTypeSize], vector->dataTypeSize))
  {
    memcpy(&vector->data[index * vector->dataTypeSize], pElement, vector->dataTypeSize);
    return index;
  }
  else
  {
    printf("Posición del vector ocupada;");
    return -1;
  }
};

int GetFromVector(const Vector* vector, const int index, unsigned char* pItem)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (pItem == NULL) { puts("NEW ELEMENT IS NULL"); exit(-1); };

  memcpy(pItem, &vector->data[index * vector->dataTypeSize], sizeof(vector->dataTypeSize));

  return index;
}

void DestroyVector(Vector* vector)
{
  free(vector->data);
  vector->dataTypeSize = 0;
  vector->length = 0;
  vector->data = NULL;
}

void ResizeVector(Vector* vector, const size_t newSize)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (vector->data == NULL) { puts("VECTOR IS NULL"); exit(-1); };

  unsigned char* pNewBlock = (unsigned char*)realloc(vector->data, newSize * vector->dataTypeSize);

  if (pNewBlock == NULL)
  {
    exit(-1);
  }

  memset(pNewBlock + (vector->length * vector->dataTypeSize),0, (newSize * vector->dataTypeSize)-(vector->length * vector->dataTypeSize));

  vector->data = pNewBlock;
  vector->length = newSize;
  
}
