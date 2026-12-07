//Wap to print the multiplication table of N using For Loop

#include<stdio.h>

void main()
{
	int n;
	int mul=1;
	
	printf("Enter Number :");
	scanf("%d",&n);//20
	
	for(mul;mul<=10;mul++) //first you can declear the varible to waht you want to multiplication 
						   //1<10 
	{
		printf("\n%d*%d %d",n,mul,n*mul); //i*20=20 
		
	}
}
