/*
 * Book: c programming a modern aproach 2nd edition.
 * Chapter: 16
 * Exercise: 5
 * Prompt: Write the following function assuming that the date structure contains three member: month, day and year.
 * A) int day_of_the_year(struct date d)
 * Return the day of the year (an integer between 1 and 366) that corresponds to the date d.
 * b) int compare_dates(struct date d1, struct date d2);
 * Returns -1 if d1 is an earlier date than d2, +1 if d1 is later date than d2, and 0 if d1 and d2 are the same
 */

#include <stdio.h>

struct date{
  int month;
  int day;
  int year;
}d1 = {7,14,2004}, d2 = {5,15,2025};

int day_of_the_year(struct date d) {
  int month_days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  int day = d.day;

  for (int i = 0; i < d.month - 1; i++) {
    day += month_days[i];
  }

  if (d.month > 2 && ((d.year % 4 == 0 && d.year % 100 != 0) || (d.year % 400 == 0))) {
    day++;
  }

  return day;
}
int compare_dates(struct date d1, struct date d2) {
  if (d1.year < d2.year)
    return -1;
  else if (d1.year > d2.year)
    return 1;

  int day1 = day_of_the_year(d1);
  int day2 = day_of_the_year(d2);

  if (day1 < day2)
    return -1;
  else if (day1 > day2)
    return 1;
  else
    return 0;
}
int main(){
  
  printf("%d",compare_dates(d1,d2));

  putchar('\n');
  return 0;
}
