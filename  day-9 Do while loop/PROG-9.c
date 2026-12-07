// Wap to calculate the factorial of N. using Do While Loop

#include<stdio.h>

void main()
{
 	int n,i=1;
	int factorial=1;
	 
	 printf("Enter Number:");
	 scanf("%d",&n)	;//5
	 
	 do{
	 	factorial=factorial*i; //1*1=1  1*2=2  2*3=6   6*4=24  24*5=
	 	i++;//1 2 3 4 5 
	 	printf("%d ",factorial);
	 }while(i<=n);//1<=5 2<=5 3<=5 4<=5 5<=5
	 
}
