//Look at this series: 3, 4, 7, 8, 11, 12, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int f=3;
	int s=4;
	
	printf("Enetr Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",f,s);
		f+=4;
		s+=4;
		i++;
		
	}while(i<=n);
}
