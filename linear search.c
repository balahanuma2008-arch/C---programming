//linear search
#include<stdio.h>
int main()
{
	int a[10],i,target,found=0,n;
	printf("\n enter the size of array");
	scanf("%d",&n); //5
	
	printf("\n enter the elements");
	for(i=0;i<n;i++)
	 scanf("%d",&a[i]);   //9 5 3 1 8
	
	printf("\n eneter the target element ");
	scanf("%d",&target); //5
	for(i=0;i<n;i++)
	{
		if(a[i]==target)
		{
			found=1;
			break;
		}
	}
	if(found==1)
	printf("\n element is found");
	else
	printf("\n element is not found");
}
