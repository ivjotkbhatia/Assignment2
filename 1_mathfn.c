#include<stdio.h>
#include<math.h>
int main()
{
float x;
printf("enter the value of x\n");
scanf("%f" , &x);
int choice;
printf("enter 1 for sin(x) in radians\n");
printf("enter 2 for cos(x) in radians\n");
printf("enter 3 for log(x) for natural log\n");
printf("enter 4 for pow(x,2)\n ");
printf("enter 5 for sqrt(x)\n");
printf("enter your choice\n");
scanf("%d" ,&choice );
switch (choice) {
case 1 : printf("sin(x)=%f" , sin(x));
break;
case 2 : printf("cos(x)= %f" , cos(x));
break;
case 3 : printf("log(x) = %f" , log(x));
break;
case 4 :printf("pow(x , 2)= %f" , pow(x,2));
break;
case 5 : printf("sqrt(x) = %f" , sqrt(x));
break;
default : printf("wrong input");
}
 return 0;
}