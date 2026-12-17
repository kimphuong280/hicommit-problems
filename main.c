#include <stdio.h>
int main() {
  float dtb;
  fscanf(stdin,"%f",&dtb);
  if(9.0<=dtb)
  {
    printf("A\n");
  }
  else if(8.0<=dtb)
  {
    printf("B+\n");
  }
  else if(7.0<=dtb)
  {
    printf("B\n");
  }
  else if(6.5<=dtb)
  {
    printf("C+\n");
  }
  else if(dtb>=5.5)
  {
    printf("C\n");
  }
   else if(dtb>=5.0)
  {
    printf("D+\n");
  }
   else if(dtb>=4.0)
  {
    printf("D\n");
  }
   else 
  {
    printf("F\n");
  }
  return 0;
}