// finding factorial of a given number using recrusion
#include<stdio.h>
int fact (int);
int main()
{
	int n;
	printf("\n Enter any positive number ");
	scanf("%d",&n);
	printf("\n factorial is %d",fact(n));
	}
	int fact(int x)
	{
	if(x==1)
		return 1;
		else return x*fact(x-1);
}
