#include <stdio.h>
int main() {
	int i=1,n,s=0;
	scanf("%d",&n);
	while(i<=n)
	{
		s=s+i;
		i++;
	}
	printf("\nTong=%d",s);
  return 0;
}