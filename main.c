#include <stdio.h>
int main() {
  float dtb;
  fscanf(stdin,"%f",&dtb);
  if(9.0<=dtb)
  {
    printf("A\n",dtb);
  }
  else if(dtb<=8.9)
  {
    printf("B+\n",dtb);
  }
  else if(dtb<=7.9)
  {
    printf("B\n",dtb);
  }
  else if(dtb<=6.9)
  {
    printf("C+\n",dtb);
  }
  else if(dtb<=6.4)
  {
    printf("C\n",dtb);
  }
   else if(dtb<=5.4)
  {
    printf("D+\n",dtb);
  }
   else if(dtb<=4.9)
  {
    printf("D\n",dtb);
  }
   else if(dtb<4.0)
  {
    printf("F\n",dtb);
  }
  return 0;
}