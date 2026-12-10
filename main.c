#include <stdio.h>

int main() {
  int w, h;
  float BMI = w/(h/100)^2;
  if(BMI < 18.5)
  {
    printf("UNDERWEIGHT",BMI);
  }
  else if(18.5 ≤ BMI < 25)
  {
     printf("NORMAL",BMI);
  }
  else if(25 ≤ BMI < 30)
  {
     printf("OVERWEIGHT",BMI);
  }
  else
  {
     printf("OBESE",BMI);
  }
  return 0;
}