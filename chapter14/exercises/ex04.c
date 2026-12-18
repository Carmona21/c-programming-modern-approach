/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 14 
 * Exercise: 4
 * Prompt: For each of the following macros, give an example that illustrates a problem with the macro and show how to fix it  
 * #define AVG(x,y) (x+y)/2
 * #define AREA(x,y) (x) * (y)
 */

#include <stdio.h>

#define AVG(x,y) (x+y)/2
#define AVG_FIX(x,y) ((x)+(y)/2)
#define AREA(x,y) (x)*(y)
#define AREA_FIX(x,y) ((x)*(y))

int main(){
  
  printf("The result with 6/AVG(1,3): %d\n",6/AVG(1,3));
  printf("The result with 6/AVG_FIX(1,3): %d\n",6/AVG_FIX(1,3));
  printf("The result with 10/AREA(2,5): %d\n",10/AREA(2,5));
  printf("The result with 10/AREA_FIX(2,5): %d",10/AREA_FIX(2,5));

  putchar('\n');
  return 0;
}
