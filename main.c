#include <stdio.h>
int main() {
  int i=1,n,t=1;
  scanf("%d",&n);
  while(i<=n)
    {
      t=t*i;
      i++;
    }
  printf("%d",t);
  return 0;
}