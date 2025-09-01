#include<stdio.h>
int main()
{
int originalx , y , x ;
printf("enter the value of originalx\n");
scanf("%d" , &originalx); 
printf("enter the value of y\n");
scanf("%d" , &y);
x=originalx;
x+=y; //x=x+y
printf("for x+=y , x= %d\n" ,x);
x= originalx;
x-=y; //x=x-y
printf("for x-=y , x= %d\n" , x);
x=originalx;
x/=y; //x=x/y
printf("for x/=y , x=%d\n" , x);
x=originalx;
x%=y; //x=x%y
printf("for x%=y , x= %d\n" , x);
 return 0;
}