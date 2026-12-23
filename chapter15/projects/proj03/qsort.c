/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 15
 * Project: 3
 * Prompt: Modify the qsort.c program of section 9.6 so that the quicksort and split functions are in a 
 * separate file named quicksort.c. Create a header file names quicksort.h that contains prototypes for
 * the two functions and have both qsort.c and quicksort.c inlude this file.
 */

#include <stdio.h>
#include "quicksort.h"

#define N 10

int main(){
  int a[N], i;

  printf("Enter %d numbers to be sorted: ", N);
  for(i = 0; i < N; i++)
    scanf("%d", &a[i]);

  quicksort(a, 0, N - 1);
  for(i = 0; i < N; i++)
    printf("%d ", a[i]);
  printf("\n");

  return 0;
}
