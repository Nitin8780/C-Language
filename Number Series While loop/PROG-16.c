//Look at this series: 544, 509, 474, 439, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=544;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",start);
		start-=35;
		i++;
	}
}
