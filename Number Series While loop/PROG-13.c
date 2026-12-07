//Look at this series: 14, 28, 20, 40, 32, 64, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=14;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",start);
		if(i%2==1)
		{
			start*=2;
		}
		else
		{
			start-=8;
		}
		i++;
	}
}
