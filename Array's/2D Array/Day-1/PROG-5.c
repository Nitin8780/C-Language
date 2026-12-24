//	5. Write a program in C to read n number of values in an array and display them in reverse order.

#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R: ");
	scanf("%d",&r);
	
	printf("Enter value of C: ");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j;
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	
	for(i=r-1;i>=0;i--)
	{
		for(j=c-1;j>=0;j--)
		{
			printf("%d ",a[i][j]);
		}
	}
	

	
}
