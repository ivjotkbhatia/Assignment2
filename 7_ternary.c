#include<stdio.h>
int main()
{
int x , y ;     //prints the larger number from the given two numbers
printf("enter the value of x\n");
scanf("%d" , &x);
printf("enter the value of y\n");
scanf("%d" , &y);
x>y? printf("larger = %d\n" , x):printf("larger = %d\n" , y);
return 0;
}