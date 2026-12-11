/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 13
 * Project: 5
 * Prompt: Write a program named sum.c that adds up its command-line arguments, which are assumed to be integers.
 */
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
  int sum = 0; char **p;

  for(p = argv + 1; p < argv + argc ; p++)
    sum += atoi(*p);

  printf("Total is %d", sum);

  putchar('\n');
  return 0;
}

