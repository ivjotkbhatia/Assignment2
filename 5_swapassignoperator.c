#include<stdio.h>
int main()
{
int x , y , empty_cup;
printf("enter the value of x\n");
scanf("%d" , &x);
printf("enter the value of y\n");
scanf("%d" , &y);
empty_cup=x;
x=y;
y=empty_cup;
printf("the swapped value of x is: %d\n" , x);
printf("the swapped value of y is: %d\n" , y);
return 0;
}