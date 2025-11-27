/*write a c programme to calculate distance travelled by an object*/
#include<stdio.h>
int main()
{

float u,a,d;
int t;


printf("write the initial velocity u");
scanf("%f",&u);

printf("write the time");
scanf("%d",&t);

printf("write the accleration");
scanf("%f",&a);

d=(u*t)+(a*t*t);
printf("\nthe distance is %f",d);
}
s












