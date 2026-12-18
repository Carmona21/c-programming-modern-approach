/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 14
 * Exercise: 2
 * Prompt: Write a macro NELEMS(a) that computes the number of elements in a one-dimensional array a.
 */

#include <stdio.h>

#define NELEMS(a) sizeof(a)/sizeof((a)[0])

int main(){
  int a[] = {1,2,3,4,5,6,7,8,9,10};

  printf("The number the elments in the array is: %zu",NELEMS(a));

  putchar('\n');
  return 0;
}
