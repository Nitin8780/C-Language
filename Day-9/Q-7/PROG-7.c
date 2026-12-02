//Wap to find leap year from 2000 to 3000  using while Loop

#include<stdio.h>

void main()
{
	
	int leap=2000;
	int year=3000;
	
	while(leap<year)
	{
		if(leap%4==0)
		{
			printf(" %d",leap);
		}
		leap++;
	}
	
}
