//Wap to print sum 1 to N Using Do while Loop

#include<stdio.h>
void main()
{
	int i=1;
	int n,sum=0;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do{
		sum= sum+i;
		i++;
		printf("%d ",sum); //here they give all calulation and step to step sum
	}while(i<=n);
	//when you print the out side Loop Thay give only final Out put
//	printf("Sum is :%d ",sum);		
		
}
