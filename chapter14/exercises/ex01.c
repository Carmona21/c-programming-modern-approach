/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 14
 * Exercise: 1
 * prompt: Write a parameterized macros that the following values
 * a) The cube of x
 * b) The remainder when n is divided by 4
 * c) 1 if the product of x and y is less tan 100, 0 otherwise
 */

#include <stdio.h>
#include <stdlib.h> 

#define CUBE(n) ((n) * (n) * (n))
#define REMAINDER(n) ((n) % 4)
#define PRODUCT(x, y) (((x) * (y)) < 100 ? 1 : 0)

int main(int argc, char *argv[]) {
  if (argc < 5)
    return 0;

  int n1 = atoi(argv[1]);
  int n2 = atoi(argv[2]);
  int n3 = atoi(argv[3]);
  int n4 = atoi(argv[4]);

  int cube = CUBE(n1);
  int remainder = REMAINDER(n2);
  int product = PRODUCT(n3, n4);

  printf("The cube of %d is: %d\n", n1, cube);
  printf("The remainder of %d when divided by 4 is: %d\n", n2, remainder);
  printf("Is the product of %d and %d less than 100? Result: %d\n", n3, n4, product);

  return 0;
}
