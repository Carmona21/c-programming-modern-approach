/*
 * Book: c programming a modern aproach, 2nd edition
 * Chapter: 16
 * Exercise: 14
 * Prompt: Let shape be the structure tag declared in Exercise 13. Write functions that perform the following operations on a shap structure s passed as an argument
 * a) Compute the area of s.
 * b) Move s by x units in the direction and y units in the y direction, returnning the modified version f s.
 * c) scale s by a factor of c (a double value). returnning the modified version of s.
 *
 */

#include <stdio.h>

#define RECTANGLE 0
#define CIRCLE 1
#define PI 3.1416

struct point {
  int x, y;
};

struct shape {
  int shape_kind;
  struct point center;
  union {
    struct {
      int height, width;
    } rectangle;
    struct {
      int radius;
    } circle;
  } u;
};

double area_shape(struct shape s);
struct shape move(struct shape s, int x, int y);
struct shape factor(struct shape s, double c);

int main(void) {
  struct shape s = {
    .shape_kind = RECTANGLE,
    .center = {5, 3},
    .u.rectangle = {.height = 8, .width = 3}
  };

  printf("Area is: %.2f\n", area_shape(s));

  s = move(s, 2, 5);
  printf("Movido center: %d, %d\n", s.center.x, s.center.y);

  s = factor(s, 7.0);
  printf("height: %d, width: %d\n", s.u.rectangle.height, s.u.rectangle.width);

  return 0;
}

double area_shape(struct shape s) {
  if (s.shape_kind == CIRCLE)
    return PI * s.u.circle.radius * s.u.circle.radius;
  else
    return s.u.rectangle.height * s.u.rectangle.width;
}

struct shape move(struct shape s, int x, int y) {
  s.center.x += x;
  s.center.y += y;
  return s;
}

struct shape factor(struct shape s, double c) {
  if (s.shape_kind == CIRCLE) {
    s.u.circle.radius *= c;
  } else {
    s.u.rectangle.height *= c;
    s.u.rectangle.width *= c;
  }
  return s;
}
