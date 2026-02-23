#include<stdio.h>
#include<conio.h>
void main()
{
char ch;
printf("Enter a character");
scanf("%c",&ch);

switch(ch)
{
case 'a'&'A':
case 'e'&'E':
case 'i'&'I':
case 'o'&'O':
case 'u'&'U':
   printf("\n The character is a vowel");
   break;
   default:
   printf("\n the character is not vowel");
}
}


