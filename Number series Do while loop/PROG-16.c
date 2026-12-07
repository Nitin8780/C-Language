//Look at this series: 544, 509, 474, 439, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=544;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d ",first);
		first-=35;
		i++;
	}while(i<=n);
}
