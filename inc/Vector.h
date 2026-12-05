#ifndef VECTOR_H
#define VECTOR_H
#include "Prerequisites.h"

/**
* A basic copy of a dynamic array based on std::Vector from C++
* Every element needs to be casted to Byte(unsgined char*)
*/


/**
* Struct that handles a vector, which is a fixed sized array
* with the possibility to resize it.
*/
typedef struct Vector
{
  Byte* data;
  size_t length;
  size_t dataTypeSize;
}Vector;

/**
* Check if there's no element in the array list
*/
int IsElementEmpty(const Byte* element,
                   const size_t elementSize);

/**
* Creates a vector that belongs to the first argument pass by reference
*/
Vector* CreateVector(const int length, const int dataTypeSize);
/**
* Adds one element to the vector at some index
* Returns the index if SUCCESS, or -1 if FAILED
*/
int AddToVector(const Vector* vector, 
                const int index, 
                const Byte* pElement);

/**
* Gets an element from the vector. Needs to be casted to Byte*(unsigned char*)
* Returns the index if SUCCESS, or -1 if FAILED
*/
int GetFromVector(const Vector* vector, 
                  int index, 
                  Byte* pItem);



/**
* Destroys the Vector and frees all of its elements
*/
void DestroyVector(Vector* vector);

/**
* Resizes the Vector
*/
void ResizeVector(Vector* vector, 
                  const size_t newSize);

#endif //VECTOR_H