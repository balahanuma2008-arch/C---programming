/*write a c programme to find simple and compound intrest*/
#include<stdio.h>
#include<math.h>
int main()
{
	float r,si,ci;
	int p,t;
	printf("enter principle amount p");
	scanf("%d",&p);
	printf("\nenter rate of intrest r");
	scanf("%f",&r);
	printf("\nenter time period t");
	scanf("%d",&t);
	
	si=(p*r*t)/100;
	ci=p*pow((1+r/100),t)-p;
	
	printf("simple intrest is %f\n",si);
	printf("compound intrest is %f\n",ci);
}
