//Look at this series: 21, 9, 21, 11, 21, 13, 21, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int f=21;
	int s=9;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",f,s);
		s+=2;
		i++;
	}while(i<=n);
}
