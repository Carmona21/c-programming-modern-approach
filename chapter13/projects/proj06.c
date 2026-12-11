/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 13
 * Project: 6
 * Prompt: Improve the planet.c programn of secciont 13.7 by having it ignore case when comparing command-line arguments with strings in the plaents array.
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define NUM_PLANETS 9

int main(int argc, char *argv[]){
  char *planets[] = {"Mercury", "Venus", "Earth",
                     "Mars", "Jupiter", "Saturn",
                     "Uranus", "Neptune", "Pluto"};

  int i,j;

  for(i = 1; i < argc; i++){
    for(j = 0; j < NUM_PLANETS; j++)
      if(strcmp(tolower(argv[i]), tolower(planets[j])) == 0){
        printf("%s is planet %d\n", argv[i], j + 1);
        break;
      }
    if(j == NUM_PLANETS)
      printf("%s is not a planet\n", argv[i]);
  }

  return 0;
}
