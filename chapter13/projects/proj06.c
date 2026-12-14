/*
- Book: C Programming: A Modern Approach, 2nd Edition
- Chapter: 13
- Project: 6
- Prompt: Improve the planet.c program of section 13.7 by having it ignore case when comparing command-line arguments with strings in the planets array.
 */
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>

bool equals_ignore_case(const char *s1, const char *s2);

#define NUM_PLANETS 9

int main(int argc, char *argv[]) {
  const char *planets[] = {"Mercury", "Venus", "Earth",
                           "Mars",    "Jupiter", "Saturn",
                           "Uranus",  "Neptune", "Pluto"};

  int i, j;

  for (i = 1; i < argc; i++) {
    const char *arg = argv[i];
    for (j = 0; j < NUM_PLANETS; j++) {
      const char *planet = planets[j];
      if (equals_ignore_case(arg, planet)) {
        printf("%s is planet %d\n", arg, j + 1);
        break;
      }
    }

    if (j == NUM_PLANETS) {
      printf("%s is not a planet\n", arg);
    }
  }

  return 0;
}

bool equals_ignore_case(const char *s1, const char *s2) {
  while (*s1 != '\0' && *s2 != '\0') {
    unsigned char c1 = (unsigned char)tolower((unsigned char)*s1);
    unsigned char c2 = (unsigned char)tolower((unsigned char)*s2);

    if (c1 != c2) {
      return false;
    }

    s1++;
    s2++;
  }

  return *s1 == '\0' && *s2 == '\0';
}