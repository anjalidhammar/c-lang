#include<ctype.h>
#include<stdio.h>
#include<conio.h>
void main()
{
	int ch;
	clrscr();
	printf("enter the character");
	scanf("%d",&ch);
	if(isalpha(ch))
	printf("%c is an alphabet",ch);
	else
	printf("\n it is not an alphabet");
	getch();
}