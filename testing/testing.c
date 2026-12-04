#include <stdio.h>
#include <stdlib.h>
#include "Vector.h"

typedef struct Item
{
  int num;
  int doo;
}Item;


int main()
{
  Vector vItems;
  InitVector(&vItems, 4, sizeof(Item));

  Item item0 = { 23434, 33 };
  Item item1 = { 234,666 };
  Item item2 = { 678678,99896 };
  Item item3 = { 3333,666 };

  int g = AddToVector(&vItems, 0, (unsigned char*)&item0);
  g = AddToVector(&vItems, 1, (unsigned char*)&item1);
  g = AddToVector(&vItems, 2, (unsigned char*)&item2);
  g = AddToVector(&vItems, 3, (unsigned char*)&item3);

  ResizeVector(&vItems, 6);

  g = AddToVector(&vItems, 5, (unsigned char*)&item3);



  for (int i = 0; i < vItems.length; i++)
  {
    printf("\nIndex [ %hhu ]: %d ", i, vItems.data[i + vItems.dataTypeSize]);
  }

  for (int i = 0; i < vItems.length; i++)
  {
    printf("\nElement [ %d ]:\n", i);
    printf("\t- %d\n", ((Item*)vItems.data + i)->num);
    printf("\t- %d\n", ((Item*)vItems.data + i)->doo);
  }

  GetFromVector(&vItems, 2, (unsigned char*)&item0);

  DestroyVector(&vItems);

  return 0;
}