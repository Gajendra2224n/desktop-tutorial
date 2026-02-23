#include<stdio.h>
#include<conio.h>
int main()
{
   int age;
   printf("Enter your age");
   scanf("%d",&age);

   if(age<13){
    printf("You are child");
   }
 
  else if(age>13 && age<18){
    printf("You are teenager");
  }

   else if(age>18  && age<40){
    printf("You are adult");
   }

   else if(age>40 && age<150){
    printf("You are old");
   }
   else 
   printf("You are an angle");
 return 0;
}