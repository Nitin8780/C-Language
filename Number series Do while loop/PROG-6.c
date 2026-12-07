//Look at this series: 53, 53, 40, 40, 27, 27, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int f=53;
	int s=53;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d " ,f,s);
		f-=13;
		s-=13;
		i++;
	}while(i<=n);
}
