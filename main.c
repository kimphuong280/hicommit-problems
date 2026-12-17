#include <stdio.h>
int main() {
  int d,m,y;
  scanf("%d%d%d",&d,&m,&y);  
  if (1<m || m>12 || y<=0 )
  {
    printf("INVALID");
  }
  else
  {
    if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
    {d=31;}
    else if(m==4 || m==6 || m==9 || m==11)
    {d=30;}
    else 
    {
      if(y%400==0 || y%400==0 && y!=100)
      { m==2;
        d==29; }
      else
      { m==2;
        d==28; }
    }
    if(d>=1 && d<=31)
    {printf("VALID");}
    else
    {printf("INVALID");}
  }
  return 0;
}