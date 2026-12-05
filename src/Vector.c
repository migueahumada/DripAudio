#include "Vector.h"
#include "stdio.h"
#include <string.h>

int IsElementEmpty(const Byte* element, const size_t elementSize)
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

Vector* CreateVector(const int length, const int dataTypeSize)
{
  if (length <= 0) { puts("LENGTH IS LESS OR EQUAL TO ZERO"); exit(-1); };
  if (dataTypeSize <= 0) { puts("DATA TYPE IS LESS OR EQUAL TO ZEROs"); exit(-1); };

  Vector* pVector = (Vector*)calloc(1, sizeof(Vector));
  if (pVector == NULL)
  {
    exit(-1);
  }

  pVector->data = (Byte*)calloc(length, dataTypeSize);
  if (pVector->data == NULL)
  {
    free(pVector);
    exit(-1);
  }

  pVector->dataTypeSize = dataTypeSize;
  pVector->length = length;

  return pVector;
}


int AddToVector(const Vector* vector, const int index, const Byte* pElement)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (pElement == NULL) { puts("NEW ELEMENT IS NULL"); exit(-1); };
  if (index <0 || index >= vector->length) { puts("INDEX IS NOT VALID FOR LENGTH"); exit(-1); };

  if (IsElementEmpty(vector->data + (index * vector->dataTypeSize), 
                     vector->dataTypeSize))
  {
    memcpy(&vector->data[index * vector->dataTypeSize], 
           pElement, 
           vector->dataTypeSize);
    return index;
  }
  else
  {
    printf("Posición del vector ocupada;");
    return -1;
  }
};

int GetFromVector(const Vector* vector, int index, Byte* pItem)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (pItem == NULL) { puts("NEW ELEMENT IS NULL"); exit(-1); };

  memcpy(pItem, 
          &vector->data[index * vector->dataTypeSize], 
         sizeof(vector->dataTypeSize));

  return index;
}



void DestroyVector(Vector* vector)
{
  vector->dataTypeSize = 0;
  vector->length = 0;

  free(vector->data);
  vector->data = NULL;
  free(vector);
  vector = NULL;
  
}

void ResizeVector(Vector* vector, const size_t newSize)
{
  if (vector == NULL) { puts("VECTOR IS NULL"); exit(-1); };
  if (vector->data == NULL) { puts("VECTOR IS NULL"); exit(-1); };

  Byte* pNewBlock = (Byte*)realloc(vector->data, 
                                   newSize * vector->dataTypeSize);

  if (pNewBlock == NULL)
  {
    exit(-1);
  }

  memset(pNewBlock + (vector->length * vector->dataTypeSize),
         0, 
         (newSize * vector->dataTypeSize)-(vector->length * vector->dataTypeSize));

  vector->data = pNewBlock;
  vector->length = newSize;
  
}
