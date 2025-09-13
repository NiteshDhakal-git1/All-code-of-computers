#include<stdio.h>
#include<conio.h>
void indian();
void  Nepali();
void main()
{
	char a;
	printf("what's  your nationality Neplai(N) or Indian(I)");
	scanf("%s",&a);
	if(a =='n'){
		Nepali();
	}
	else if(a=='i')
	{
	indian();
	}
	else
	{
		printf("INvalied nationaliyyh");
	}
	getch();
}
void indian(){
	{
		printf("Bandemataram");
	}
}
void Nepali(){
	printf("Nameste");
}