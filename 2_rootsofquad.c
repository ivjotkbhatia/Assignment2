#include<stdio.h>
#include<math.h>
int main()
{
float a,b,c, r1 , r2;
//for the equation ax^2+bx+c=0
printf("enter the value of a\n");
scanf("%f" , &a);
printf("enter the value of b\n");
scanf("%f" ,&b);
printf("enter the value of c\n");
scanf("%f" , &c);
r1= ((-b)+ (sqrt(pow(b,2)-4*a*c)))/(2*a);
r2=((-b)- (sqrt(pow(b,2)-4*a*c)))/(2*a);
printf("the roots of the quadratic equation are:%f %f" , r1,r2);
 return 0;
}