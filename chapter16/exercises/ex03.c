/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 16
 * Exercise: 3
 * Prompt:
 * a) shwo how to declare a tag named complex for a structure with two member, real an imaginary, of type double
 * b) Use the complex tag to declare variabnles named c1,c2,c3.
 * c) Write a function named make_complex that stores its two argumentes (both of type double) in a complex structure, then returns the structure.
 * d) Write a function named add_complex that adds the correspondig member of tis arguments (both complex structures), then returns the result (another complex structure).
 */

//a)
struct complex{
  double real;
  double imaginary;
}

//b)
struct complex c1,c2,c3;

//c)
struct complex make_complex(double real, double imaginary){
  struct complex p;

  p.real = real;
  p.imaginary = imaginary;

  return p;
}

c1 = make_complex(3.0,4.2);

//d)
struct complex add_complex(struct complex a, struct complex b){
  struct complex p;

  p.real = a.real + b.real;
  p.imaginay = a.imaginary + b.imaginary;

  return p;
}

c3 = add_complex(c1,c2);

