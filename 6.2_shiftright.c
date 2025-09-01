#include<stdio.h>
int main()
{
int x, result;
printf("enter x"); //the number to be right shifted
scanf("%d" , &x);
result = x>>1;
printf("the right shifted number is: %d" , result);
 return 0;
}