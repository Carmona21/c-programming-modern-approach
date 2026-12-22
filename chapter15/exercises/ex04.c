/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 15
 * Exercise: 4
 * Prompt: 
 * a) What is the output when the program is executed?
 *      output: 1,2,3,3,1
 * b) What is the output if the #define directive is removed fron testdebug.c
 *      output: Output if DEBUG is not define
 * c) Explain why the  output is different in parts (a) and (b)
 *      La diferencia de salida es porque la directiva  #ifdef DEBUG se evalua en dos lugares
 * d) Is necessary for the DEBUG macro to be defined before debug.h is included in order for PRINT_DEBUG
 *  to have the desired effect
 *      si es necesario porque cuando se hace el preproceso no se encontraria el #define DEBUG por ende
 *      se definiria el PRINT_DEBUG como statement null y caundo este definido el DEBUG en el main se 
 *      imprimiria el Output if DEBUG is define pero PRINT_DEBUG no mostraria nada.
 */
#include <stdio.h>

#include "ex04.h"
#define DEBUG

int main(){
  int i = 1, j = 2, k = 3;
  
#ifdef DEBUG
  printf("Output if DEGUB is define:\n");
#else
  printf("Output is DEBUG is not define:\n");
#endif

  PRINT_DEBUG(i);
  PRINT_DEBUG(j);
  PRINT_DEBUG(k);
  PRINT_DEBUG(i+j);
  PRINT_DEBUG(2 * i +j - k);

  return 0;
}
