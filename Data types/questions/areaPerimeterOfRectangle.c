#include <stdio.h>
#include <math.h>

int main()
{
      // area and perimeter of a rectangle

      // int l,b,area,perimeter;
      // printf("enter the length of rectangle:");
      // scanf("%d",&l);

      // printf("enter the breadth of rectangle:");
      // scanf("%d",&b);

      // area = l*b;
      // perimeter = 2*(l+b);
      // printf("Area %d, Perimeter %d ",area,perimeter);

      // Area and circumference of a circle

      // float r,a,circumference;

      // printf("enter the radius of circle:");
      // scanf("%f",&r);

      // a = 3.14*r*r;
      // circumference = 2*3.14*r;

      // printf("area: %.2f circumference: %.2f",a,circumference);

      //  compound interest

      float principle, rate, time, cp, a;
      printf("enter the principle amount:");
      scanf("%f", &principle);

      printf("enter the rate:");
      scanf("%f", &rate);

      printf("enter the time");
      scanf("%f", &time);

      a = principle * pow((1 + rate / 100), time);
      cp = a - principle;

      printf("compound interest: %.2f",cp);
      return 0;
}