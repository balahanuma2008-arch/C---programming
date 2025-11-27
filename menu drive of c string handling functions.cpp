#include<stdio.h>
int main()
{
	char s1[20],s2[20],s3[20];
	int choice,val=1;
	printf("\n1. length of the string");
	printf("\n2. copy from the string");
	printf("\n3. concatenation of two strings");
	printf("\n4. comparision of two strings");
	printf("\n5. reverse of the string");
	printf("\n6. converting into lowercase");
	printf("\n7. converting into uppercase");
	printf("\n enter your choice");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			{
				printf("\enter any string");
				scanf(" %[^\n]",s1);
				printf("length of the string is %d",strlen(s1));
				break;
			}
			case 2:
				{
				printf("\enter the source string");
				scanf(" %[^\n]",s1);
				strcpy(s2,s1);
				printf("after copy the dstination string is %s",s2);
				break;
				}
				case 3:
				{
				printf("\nenter the string1");
				scanf(" %[^\n]",s1);
				printf("\nenter the string2 ");
				scanf(" %[^\n]",s2);
				strcpy(s1,s2);
				printf("after concatenation the string is %s",s1);
				break;
			    }
				case 4:
				{
				printf("\nenter the string1 ");
				scanf(" %[^\n]",s1);
				printf("\nenter the string2 ");
				scanf(" %[^\n]",s2);
				strcpy(s1,s2);
				printf("after concatenation the string is %s",s1);
				break;
				 } 
					
					
						
				
				
					
				
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	






















	
}
















