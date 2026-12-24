//1.WAP to get & print 2D array of N elements.

#include<stdio.h>

void main()
{
	int n,k;
	
	printf("Enter Array Size:");
	scanf("%d",&n);
	printf("Enter Array Size:");
	scanf("%d",&k);
	
	int a[n][k];
	int i,j;
	
	for(i=0;i<n;i++)
	{
		for(j=0;j<k;j++)
		{	
			printf("a[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	
	for(i=0;i<n;i++)
	{
		for(j=0;j<k;j++)
		{
			printf("%d ",a[i][j]);
		}
	}
	printf("\n");
}
