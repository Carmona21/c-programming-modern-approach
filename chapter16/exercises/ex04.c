/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 16
 * Exercise: 4
 * Prompt: Repeat Exercise 3, but this time using a type named complex.
 */

//a)
typdef struct
  double real;
  double imaginary;
}complex;

//b)
complex c1,c2,c3;

//c)
complex make_complex(double real, double imaginary){
  complex p;

  p.real = real;
  p.imaginary = imaginary;

  return p;
}

c1 = make_complex(3.0,4.2);

//d)
complex add_complex(complex a, complex b){
  complex p;

  p.real = a.real + b.real;
  p.imaginay = a.imaginary + b.imaginary;

  return p;
}

c3 = add_complex(c1,c2);

