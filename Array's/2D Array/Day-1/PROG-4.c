//  4. WAP to print the multiplication table of each array element.

#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R:");
	scanf("%d",&r);
	
	printf("Enter value of C:");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j,k;
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			for(k=1;k<=10;k++)
			{
				printf("%d X %d =%d\n",k,a[i][j],k*a[i][j]);
			}
			printf("\n");
		}
		printf("\n");
	}
	
}
