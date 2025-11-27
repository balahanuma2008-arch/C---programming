//to find fibonacci series using recursion
#include<stdio.h>
int fib(int);
int main()
{
	 int i,n;
	 printf("\n enter any integer number");
	 scanf("%d",&n);
	 
	printf("\n fibonacci series is %d");
	for(i=0;i<n;i++)
    printf("%d",fib(i));
	return 0;
}
	int fib(int x)
	{
	
	if(x==0 || x==1)
	return x;
	else
	return fib(x-1)+fib(x-2);
}



