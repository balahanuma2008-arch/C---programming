/*factorial of a number*/
#include<stdio.h>
int main()
{
	int num,fact=1,i;
	printf("enter any positive number");
	scanf("%d",&num);
	for(i=1;i<=num;i++)
	{
		fact=fact*i;
	
	}
	printf("the factorial is %d",fact);
}
