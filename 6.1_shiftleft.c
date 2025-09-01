#include<stdio.h>
#include<math.h>
int main()
{
int x , result ;
printf("enter the number");
scanf("%d" , &x);
result = x<<1;
printf("the left shifted number is : %d" , result); 
//the number gets multiplied by 2^n
return 0;
}