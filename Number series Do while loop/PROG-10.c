//Look at this series: 8, 22, 8, 28, 8, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int f=8;
	int s=22;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",f,s);
		s+=6;
		i++;
		
	}while(i<=n);
}
