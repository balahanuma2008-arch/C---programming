#include<stdio.h>
int main()
{
	int num;
	char ch;
	float flt;
	printf("enter a character");
	scanf("%c",&ch);
	
	printf("enter any integer number");
	scanf("%d",&num);
	
	printf("enter any real number");
	scanf("%f",&flt);
	
	printf("character is %c\n integer is %d\n float is %f",ch,num,flt);
	
}
