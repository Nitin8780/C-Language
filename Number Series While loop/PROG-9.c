//Look at this series: 3, 4, 7, 8, 11, 12, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=3;
//	int second=4;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",first);  // printf("%d %d ",first,second);
//		first+=4;
//		second+=4;
		if(i%2==0)
		{
			first+=3;
		}
		else
		{
			first+=1;
		}
		i++;
		
	}
}
