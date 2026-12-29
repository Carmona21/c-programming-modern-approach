/*
 * Book: C Programming: A Modern Approach, 2nd Edition
 * Chapter: 16
 * Exercise: 10
 */

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

struct point {
  int x, y;
};

struct rectangle {
  struct point upper_left, lower_right;
};

int area(struct rectangle r);
struct point center(struct rectangle r);
struct rectangle move(struct rectangle r, int x, int y);
bool is_inside(struct rectangle r, struct point p);

int main(void) {
  struct rectangle r = {{0, 10}, {4, 2}};
  struct point p1 = {2, 5};
  struct point p2 = {10, 5};

  printf("Area: %d\n", area(r));

  struct point c = center(r);
  printf("Centro: (%d, %d)\n", c.x, c.y);

  struct rectangle moved = move(r, 3, -2);
  printf("Movido: upper_left=(%d, %d), lower_right=(%d, %d)\n",
         moved.upper_left.x, moved.upper_left.y,
         moved.lower_right.x, moved.lower_right.y);

  printf("p1 dentro: %s\n", is_inside(r, p1) ? "true" : "false");
  printf("p2 dentro: %s\n", is_inside(r, p2) ? "true" : "false");

  return 0;
}

int area(struct rectangle r) {
  int width = abs(r.lower_right.x - r.upper_left.x);
  int height = abs(r.upper_left.y - r.lower_right.y);
  return width * height;
}

struct point center(struct rectangle r) {
  struct point c;
  c.x = (r.upper_left.x + r.lower_right.x) / 2;
  c.y = (r.upper_left.y + r.lower_right.y) / 2;
  return c;
}

struct rectangle move(struct rectangle r, int x, int y) {
  r.upper_left.x += x;
  r.upper_left.y += y;
  r.lower_right.x += x;
  r.lower_right.y += y;
  return r;
}

bool is_inside(struct rectangle r, struct point p) {
  return (p.x >= r.upper_left.x && p.x <= r.lower_right.x &&
          p.y >= r.lower_right.y && p.y <= r.upper_left.y);
}
