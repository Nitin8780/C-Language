//Look at this series: 22, 21, 23, 22, 24, 23, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int f=22;
	int s=21;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",f,s);
		f++;
		s++;
		i++;
	}while(i<=n);
	
}
