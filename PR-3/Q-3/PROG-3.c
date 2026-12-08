// Digit  Addition

#include<stdio.h>

void main()
{
	int n,i=1;
	int last;
	
	printf("Enter Number :");
	scanf("%d",&n);
	last=n%10;
	
	while(n>9)
	{
		n=n/10;
	}
	printf("%d + %d =%d",last,n,last+n);
}
