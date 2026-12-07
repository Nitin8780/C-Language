// Wap to find leap year form 2000 to 3000 using For Loop

#include<stdio.h>

void main()
{
	int first=2000;
	int second=3000;
	
	for(first;first<=second;first++)
	{
		if(first%4==0)  // here give Second Condition to Divied by 4 in 2000 to 3000 to uder values
		{
			printf("%d ",first); // here that can only print a 
		}
		first++;
	}
}
