//Alphabet Skipper Using Do while Loop

#include<stdio.h>

void main()
{
	char a='A';
	
	do
	{
		printf("%c ",a);
		a+=4;
		
	}while(a<='Z');
}
