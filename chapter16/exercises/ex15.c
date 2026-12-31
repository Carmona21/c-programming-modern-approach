/*
 * Book: C programming a modern aproach, 2nd edition
 * Chapter: 16
 * Exercise: 15
 * Prompt:
 * a) Declare a tag for an enumeration whose vallues represent the seven days of the week.
 * b) Use typedef to define a name for the enumeration of part (a)
 */

enum day {MONDAY, TUESDAY, WEDNESDAY, THUERSDAY, FRIDAY, SATURDAY, SUNDAY};

typedef enum{MONDAY, TUESDAY, WEDNESDAY, THUERSDAY, FRIDAY, SATURDAY, SUNDAY}day;
