/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 14
 * Exercise: 3
 * Prompt: Let DOUBLE be the following macro
 * #define DOUBLE(x) 2*x;
 */

#include <stdio.h>

#define DOUBLE_FIX(n) (2*(n))
#define DOUBLE(n) (2*n)

int main(){
  
  printf("The value of DOUBLE(1+2) is: %d\n",DOUBLE(1+2));
  printf("The value of 4/DOUBLE(2) is: %d\n",DOUBLE(2));
  printf("Fix the definition of DOUBLE\n");
  printf("The value of DOUBLE_FIX(1+2) is: %d\n",DOUBLE_FIX(1+2));
  printf("The value of 4/Double(2) is: %d\n",DOUBLE_FIX(2));

  putchar('\n');
  return 0;
}
