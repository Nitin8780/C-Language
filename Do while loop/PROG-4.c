// Wap to print N to 1 using Do While Loop

#include<stdio.h>

void main()
{
	int i=1,n;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d ",n);
		n--;
	}while(n>=i);
}
