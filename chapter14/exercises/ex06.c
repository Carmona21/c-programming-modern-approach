/*
 * Book: c programming a modern aproach
 * Chapter: 14
 * Exercise: 6
 * Prompt: Write a macro DISP(f,x) that expands into a call of printf that displays the value of the fun
 * ction f when called with argument x.
 *
 * Prompt 2: write a macro DISP2(f,x,y) that's similar to DISP but works for function with two arguments.
 */

#include <stdio.h>
#include <math.h>

#define DISP(f,x) printf(#f"(%g) = %g\n", (x), ((f)(x)))
#define DISP2(f,x,y) printf(#f"(%d,%d) = %f\n",(x),(y),((f)((x),(y))))

int main(){

  DISP(sqrt,3.0);
  DISP2(pow,5,2);

  putchar('\n');
  return 0;
}
