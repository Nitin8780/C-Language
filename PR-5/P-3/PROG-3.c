//	Delelop a Program to find the transpose matrix of a given 2D array.

#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R:");
	scanf("%d",&r);
	
	printf("Enter value of C:");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j;
	
	printf("\n");
	printf("-----------Enter Value------------");
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	for(i=0;i<c;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("%d ",a[j][i]);
		}
		printf("\n");
	}
}

