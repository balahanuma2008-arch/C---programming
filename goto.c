/*goto*/
#include<stdio.h>
int main()
{
	int n,even,odd;
	if(n%2==0)
	goto even;//jump to even
	else
	goto odd;//jump to odd
	
	even;
	printf("%d is even",n);
	return 0;
	odd;
	printf("%d is odd",n);
	return 0;
	
}
