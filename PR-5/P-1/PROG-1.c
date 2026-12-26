//	Develop a program that finds all the Negative element from a given 1D Array.

#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter Array Size :");
	scanf("%d",&n);
	
	printf("\n");
	
	int a[n];
	int i,j;
	
	for(i=0;i<n;i++)
	{
		printf("Enter Array value :");
		scanf("%d",&a[i]);
	}
	
	printf("\n");
	printf("Negative number is:");
	
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		{
			printf("%d ",a[i]);
		}
	}
	printf("\n");	
}
