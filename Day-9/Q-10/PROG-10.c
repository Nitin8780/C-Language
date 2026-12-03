// Wap to print the multiplication table of N using while loop


#include<stdio.h>

void main()
{
	int n;
	int mul = 1;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	while(mul<=10)
	{
		printf("\n%d * %d = %d",n,mul,n*mul);
		mul++;
	}
}
