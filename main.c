#include <stdio.h>

int main() {
  int a=1678;
  int b=1734;
  int c=2014;
  int d=2536;
  int e=2834;
  int f=2927;
  int k;
  long long t;
  scanf("%d",&k);
 if (k<=50 )
  {
    t=k*a;
  }
  else if(k<=100)
  {
     t=50*a + (k-50)*b;
  }
  else if(k<=200)
  {
      t=50*a + 50*b + (k-100)*c;
  }
  else if(k<=300)
  {
      t=50*a + 50*b + 100*c + (k-200)*d;
  }
  else if(k<=400)
  {
     t=50*a + 50*b + 100*c + 200*d + (k-300)*e;
  }
  else 
  {
     t=50*a + 50*b + 100*c + 200*d + 300*e + (k-400)*f;
  }
  printf("%lld",t);
  return 0;
}