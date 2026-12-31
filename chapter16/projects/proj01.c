/*
 * Book: c programming a modern aproach, 2nd editon
 * Chapter:16
 * Project: 1
 * Prompt:Write a program that asks the user to enter an international dialing code and then looks it up in the country_codes array. if it finds the code, the program should display the name of the corresponding country; if not, the program, should print an error message.
 *
 */
#include <stdio.h>
#include <stdlib.h>

struct dialing_code{
  char *country;
  int code;
};

#define N (sizeof(country_codes)/sizeof(country_codes[0]))

int main(int argc, char *argv[]){
  size_t i;

  const struct dialing_code country_codes[] =
  {{"Mexico",               52}, {"Japan",               81},
   {"South Korea",          82}, {"Russia",               7},
   {"Italy",                39}, {"Germany",             49},
   {"Spain",                34}, {"France",              33},
   {"Poland",               48}, {"Turkey",              90}
  };

  if(argc != 2)
    return 0;

  for(i = 0; i < N; i++){
    if(atoi(argv[1]) == country_codes[i].code){
      puts(country_codes[i].country);
      return 0;
    }
  }

  printf("error: wrong international dialing code");

  putchar('\n');
  return 0;
}
