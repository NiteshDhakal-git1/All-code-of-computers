#include<stdio.h>
#include<conio.h>
#include<math.h>
float power(float,float);
void main()
{
	float x,y,call;
	printf("Enter the number:");
	scanf("%f",&x);
	printf("Enter the power:");
	scanf("%f",&y);
	call=power(x,y);
	printf("%f raised to the power is %f is %f",x,y,call);
	getch();
}
float power(float a,float b)
{
	float c=pow(a,b);
	return c;
}