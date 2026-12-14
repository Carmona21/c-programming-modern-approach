/*
 * Book: C programming aproach 2nd edition
 * Chapter: 13
 * Project: 12
 * Prompt: Modify programming project 1 form chapter 12 so that it includes the followin function
 * void reverse (char *message);
 */
#include <stdio.h>
#include <string.h>

void reverse (char *message);

int main(int argc, char *argv[]){

  reverse(argv[1]);

  printf("%s", argv[1]);

  putchar('\n');
  return 0;
}

void reverse (char *message){
  char *p, *q; char temp;
  
  p = message; q = message + strlen(message) - 1;

  while(p < q){
    temp = *p;
    *p = *q;
    *q = temp;

    p++;
    q--;
  }

}
