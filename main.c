#include <stdio.h>
int main() {
  float dtb;
  fscanf(stdin,"%f",&dtb);
  if(9.0<=dtb)
  {
    printf("A\n",dtb);
  }
  else if(8.0<=dtb<=8.9)
  {
    printf("B+\n",dtb);
  }
  else if(7.0<=dtb<=7.9)
  {
    printf("B\n",dtb);
  }
  else if(6.5<=dtb<=6.9)
  {
    printf("C+\n",dtb);
  }
  else if(5.5<=dtb<=6.4)
  {
    printf("C\n",dtb);
  }
   else if(5.0<=dtb<=5.4)
  {
    printf("D+\n",dtb);
  }
   else if(4.0<=dtb<=4.9)
  {
    printf("D\n",dtb);
  }
   else if(dtb<4.0)
  {
    printf("F\n",dtb);
  }
  return 0;
}