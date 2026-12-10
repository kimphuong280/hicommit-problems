#include <stdio.h>

int main() {
  int a=1678;
  int b=1734;
  int c=2014;
  int d=2536;
  int e=2834;
  int f=2927;
  int k=240;
  long long t;
  scanf("%d",&k);
 if (0<=k<=50 )
  {
    t=k*a;

  }
  else if(51<=k<=100)
  {
     t=k*a + (k-50)*b;
   
  else if(101<=k<=200)
  {
      t=k*a + (k-50)*b + (k-100)*c;

  }else if(201<=k<=300)
  {
      t=k*a + (k-50)*b + (k-100)*c + (k-150)*d;
    
  else if(301<=k<=400)
  {
     t=k*a + (k-50)*b + (k-100)*c + (k-150)*d + (k-200)*e;

  }
  else 
  {
     t=k*a + (k-50)*b + (k-100)*c + (k-150)*d + (k-200)*e + (k-250)*f;
    
  }
  printf("%lld",&t);
  return 0;
}