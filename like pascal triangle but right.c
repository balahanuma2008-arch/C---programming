/*write a c program to build the folloewing pattern 1
                                                    123
                                                    123
                                                    1234*/
#include<stdio.h>
int main()
{
	int i,j,rows,value;
	printf("enter the no of rows");
	scanf("%d",&rows);
	for(i=1;i<=rows;i++)
	{
		for(j=1;j<=i;j++)
		{
			printf("%d",j);
		}
		printf("\n");
	}
}




       
