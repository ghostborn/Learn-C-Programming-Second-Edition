#include <stdbool.h>
#include <stdio.h>

bool isLeapYear(int);

int main(void) {
  int year;
  printf("Determine if a year is a leap year or not.\n\n");
  printf("Enter year:");
  scanf("%d", &year);
  printf("%d year is %s a leap year\n", year, isLeapYear(year) ? " " : "not");
  return 0;
}

bool isLeapYear(int year) {
  bool isLeap = false;

  if ((year % 4) != 0)
    isLeap = false;
  else {
    if ((year % 400) == 0)
      isLeap = true;
    else if ((year % 100) == 0)
      isLeap = false;
    else
      isLeap = true;
  }
  return isLeap;
}