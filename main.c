#include <stdio.h>
int main() {
  double d, t;
  scanf("%lf%lf",&d ,&t);
  if(d<=1)
  {
    t=d*15000;
  }
  else if(d<=5)
  {
    t=15000 + (d-1)*13000;
  }
  else
  {
    t=15000 + 4*13000 + (d-5)*11000;
  }
  printf("%lf",t);
  return 0;
}