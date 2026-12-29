/*
 * Book: c programming a modern aproach 2nd edition
 * Chapter: 16
 * Exercise: 8
 * Prompt: Let color be the following structure
 * struct colot{
 *  int red;
 *  int green;
 *  int blue;
 * }
 * a) write a declaration for a const variable named MAGENTA of type struct color whose members have the values 255, 0, and 255.
 * b) Repeat (a) but use a designated initializer that doesn't specify the value of green, allowing it to default 0;
 */

struct color{
  int red;
  int green;
  int blue
}const MAGENTA = {255,0,255};

print_part((struct color) {.read = 255, blue = 255})
