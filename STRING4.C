#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
	char str1[20]="to be";
	char str2[20]="or not to be";
	clrscr();
	printf("%s",strncat(str1,str2,6));
	getch();
}