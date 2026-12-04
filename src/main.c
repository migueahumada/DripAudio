
#include "Application.h" 
#include <stdio.h>
#include "Vector.h"





int main()
{
  
  DA_Application* pApplication;

  pApplication = CreateApplication();
  if (pApplication == NULL)
  {
    exit(-1);
  }

  InitApplication(pApplication, 1280, 720, "Hola");

  RunApplication(pApplication);

  ShutdownApplication(pApplication);
 
  

  
  return 0;
}