/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 14
 * Exercise: 7
 * Prompt: Let GENERIC_MAX be the folloowing macro:
 * #define GENERIC_MAX(type)    \
 * type type##MAX_(type x, type y)  \
 * {
 *  return x > y ? x : y;
 * }

    (a) show the preprocessor's expansion of GENERIC_MAX(long) => gcc -E ex07.c with -E show the preprocessor's
    (b) Explanin why GENERIC_MAX doesn't work for basic types such as unsigned long. => unsigned long unsigned long_MAX(unsigned long x, unsigned long y) is because de white_space between unsigned and long_max that cause error
    you have tu use tydef to create an alias that makes most easly work the GENERIC_MAX(unsigned long)

    typedef unsigned long Unsigned_long;

    GENERIC_MAX(unsigned_long)
      
 */

#include <stdio.h>

#define GENERIC_MAX(type)    \
  type #type##_MAX(type x , type y)  \
  {                             \
    return x > y ? x : y;       \
  }

int main(){
  
  GENERIC_MAX(long)

  putchar('\n');
  return 0;
}
