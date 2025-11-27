/*write a c progeamme to read farenheit and celcius and convert from farenheit to celcius and
 celcius to farenheit*/
 
 #include<stdio.h>
 int main()
 {
 	float fah,cel;
 	printf("enter the value of farenheit");
 	scanf("%f,&fah");
 	cel=(fah-32.0)*(5.0/9.0);
 	printf("celcius is %f\n",cel);
 	
 	printf("\nenter the value of celcius");
 	scanf("%f",&cel),
 	fah=cel*(9.0/5.0)+32.0;
 	printf("farenheit is %f\n",fah);
 	
 }
