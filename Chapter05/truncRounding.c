#include <stdio.h>

void doubleFunc(double db1);
void longIntFunc(long int li);

int main(void) {
  float floatValue = 58.73;
  short int intValue = 13;

  longIntFunc(intValue);
  longIntFunc(floatValue); // possible truncation

  doubleFunc(floatValue);
  doubleFunc(intValue);

  return 0;
}

void doubleFunc(double db1) { printf("doubleFunc %.2f\n", db1); }

void longIntFunc(long int li) { printf("longIntFunc %ld\n", li); }