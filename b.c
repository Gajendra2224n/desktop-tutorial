#include<stdio.h>
#include<conio.h>
int main()
{
   int marks;
   printf("Enter the marks");
   scanf("%d",&marks);
  
  switch(marks)
  {
    case 'marks<=30':{
        printf("you got C grade");
    }break;
    case 'marks>30 && marks<=70':{
        printf("You got B grade");
    }break;
    case 'marks>70 && marks<=90':{
        printf("You get A grade");
    }break;
    case 'marks>90':{
        printf("You got A+ grade");
    }break;
    default:{
        printf("Your marks are not between 0 to 100");
    }
   return 0;
  }






}