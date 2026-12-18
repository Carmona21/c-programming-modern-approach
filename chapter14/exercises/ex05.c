/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 14
 * Exercise: 5
 * Prompt: Let TOUPPER be the following macro:
 * TOUPPER(c) ('a' <= (c) && (c) <= 'z'? (c) - 'a' + 'A': (c))
 * let s be a string and let i be an int variable. Show the output produced by each of the following program fragments
 */

#include <stdio.h>
#include <string.h>

#define TOUPPER(c) ('a' <= (c) && (c) <= 'z'? (c) - 'a' + 'A': (c))

#define N 10

int main(){
  char s[N], s2[N]; int i;

  strcpy(s, "abcd");
  i = 0;
  putchar(TOUPPER(s[++i]));

  strcpy(s2,"0123");
  i = 0;
  putchar(TOUPPER(s2[++i]));

  putchar('\n');
  return 0;
}
