//5. Write a program in C to read n number of values in an array and display them in reverse order.

#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter Size of Array :");
	scanf("%d",&n);
	
	int a[n];
	int i;
	
	for(i=0;i<n;i++)
	{
		printf("Enter Value :");
		scanf("%d",&a[i]);
	}
	
	for(i=n-1;i>=0;i--)
	{
		printf("%d ",a[i]);
	}
}
