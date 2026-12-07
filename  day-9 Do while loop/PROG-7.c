//	Wap to Find  leap year from 2000 to 3000 Using Do While loop

#include<stdio.h>

void main()
{
	int first=2000;
	int second=3000;
	
	do
	{
		if(first%4==0)
		{
			printf("%d ",first);
		}
		first++;
		
	}while(first<second);
}
