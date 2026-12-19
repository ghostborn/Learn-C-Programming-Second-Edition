#include <stdio.h>

long int add(long int i1, long int i2) { return i1 + i2; }

int main(void)
{
  const unsigned char b1 = 254;
  const unsigned char b2 = 253;
  const unsigned char r1 = add(b1, b2);
  printf("%d+%d = %d\n", b1, b2, r1);
  return 0;
}
