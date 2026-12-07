//Look at this series: 31, 29, 24, 22, 17, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=31;
	
	printf("ENetr Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d ",first);
		if(i%2==1)
		{
			first-=2;
		}
		else
		{
			first-=5;
		}
		i++;
	}while(i<=n);
}
