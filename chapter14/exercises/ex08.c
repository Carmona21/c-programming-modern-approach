/*
 * Book: c programming a moder aproach 2nd edition
 * Chapter: 14
 * Exercise: 9
 * Prompt: Write the following parameterized macros.
 * (a) CHECK(x,y,n) has the value 1 if both x and y fall between 0 and n - 1
 * (b) MEDIAN(x,y,z) find the median of x,y,z
 * (c) POLYNOMIAL(x) computes the polynomial 3x^5 + 2x^4 - 5x^3 - x^2 + 7x -6
 */

#include <stdio.h>

#define CHECK(x,y,n) (((x) > 0) && (x) < ((n) - 1) && ((y) > 0) && ((y) < n - 1) )
#define MEDIAN(x, y, z) \
    (((x) >= (y)) ? \
        (((y) >= (z)) ? (y) : (((x) >= (z)) ? (z) : (x))) : \
        (((x) >= (z)) ? (x) : (((y) >= (z)) ? (z) : (y))))
#define POLYNOMIAL(x) ((((((3*(x) + 2)*(x) - 5)*(x) - 1)*(x) + 7)*(x)) - 6)

int main(){

  printf("CHECK: %d\n",CHECK(4,3,6));
  printf("MEDIAN %d\n",MEDIAN(4,7,2));
  printf("POLYNOMIAL %d",POLYNOMIAL(5));

  putchar('\n');
  return 0;
}
