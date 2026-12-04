//Wap to print the multiplication table of N using Do while Loop

#include<stdio.h>

void main()
{
	int n;
	int mul=1;
	int i=10;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	do
	{
		printf("\n%d*%d %d",n,mul,n*mul);
		mul++;
	}while(mul<=i);
}
