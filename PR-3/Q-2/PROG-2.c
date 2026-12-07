// Digit Counter 

#include<stdio.h>

void main()
{
	int n;
	int sum=0;
	
	printf("Enter Any Number:");
	scanf("%d",&n);  //752 
	
	do
	{
		sum++; //0+1 = 1 ||   2 
		n=n/10;  //752/10=75 ||  75/10=7 
	}while(n!=0); // N is sem to 0 or not.
	
	printf("Total number of Digits : %d",sum); //ager uper sem is 0 hai to print ho jayega.
	
}

