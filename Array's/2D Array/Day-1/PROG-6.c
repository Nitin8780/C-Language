//	6. Write a program in C to copy the elements of one array into another array.

#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R:");
	scanf("%d",&r);
	
	printf("Enter value of C:");
	scanf("%d",&c);
	
	int a[r][c];
	int b[r][c];
	int i,j;
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
			b[i][j]=a[i][j];
		}
	}
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",b[i][j]);
		}
	}
}
