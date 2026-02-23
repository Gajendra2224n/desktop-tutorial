#include<stdio.h>
#include<conio.h>
void main()
{
 int a,b,c,ch;
 printf("Enter two numbers:");
 scanf("%d%d",&a,&b);  

printf("1.subtraction\n2.addition\n3.dividation\n4.multiplication");

printf("Enter choice from (1-4)");
scanf("%d",&ch);
switch(ch)
{
case 1: c=a-b;
        printf("\nsub = %d",c);
        break;

case 2: c=a+b;
        printf("\nadd = %d",c);
        break;

case 3: c=a/b;
         printf("\ndiv = %d",c);
        break;

case 4: c=a*b;
        printf("\nmulti = %d",c);
        break;

   default:
        printf("\n You entered wrong choice");         


}



}


