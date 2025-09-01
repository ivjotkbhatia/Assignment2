#include<stdio.h>
int main()
{
int x ,y;
float mean;
printf("enter x\n");
scanf("%d" , &x);
printf("enter y\n");
scanf("%d" , &y);
mean = (float) (x+y)/2;
printf("the mean of %d and %d is: %f" , x , y, mean );
return 0 ;
}