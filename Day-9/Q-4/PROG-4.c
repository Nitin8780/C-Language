// Wap to print N to 1 using While loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	while(n>=i) 
	{
		printf("%d \n Number :",n);
		n--;
	}
}
