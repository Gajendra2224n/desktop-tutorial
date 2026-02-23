#include<stdio.h>
#include<conio.h>
int main()
{
  int num;
  printf("Enter number");
  scanf("%d",&num);
  if(num>0){
  {printf("number is positive\n");}
      if(num%2==0){
      printf("num is even\n");}
  
  else {
    printf("num is odd");
    }}
  else if(num<0){
    printf("Number is negative\n");
        if(num%2==0){
        printf("number is even\n");
          }
      else{
        printf("number is odd\n");
      }      }
      else{
        printf("invalid statement\n");
      }
  return 0;
}