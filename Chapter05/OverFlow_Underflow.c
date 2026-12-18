#include <float.h>
#include <inttypes.h>
#include <stdio.h>

int main(void)
{
  uint16_t biggest = UINT16_MAX;
  uint16_t overflow = biggest + 1;
  printf("Biggest=%d and overflow=%d\n", biggest, overflow);

  int16_t smallest = INT16_MIN;
  int16_t underflow = smallest - 1;
  printf("smallest=%d and underflow=%d\n", smallest, underflow);

  float fBiggest = FLT_MAX;
  float fOverFlow = fBiggest * 2;
  printf("FloatBiggest  = %g FloatOverflow (FloatBiggest * 2) = %g\n", fBiggest,
         fOverFlow);

  float fSmallest = FLT_MIN;
  float fUnderflow = fBiggest / fSmallest;
  printf(
    "FloatSmallest = %g FloatUnderflow (FloatBiggest/FloatSmallest) = %g\n",
    fSmallest, fUnderflow);
  return 0;
}
