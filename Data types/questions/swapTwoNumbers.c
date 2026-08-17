#include <stdio.h>


int main(){
      int num1, num2, snum;

      printf("enter the first value of a: ");
      scanf("%d",&num1);

      printf("enter the second value of b: ");
      scanf("%d",&num2);

      snum = num1;
      num1 = num2;
      num2 = snum;

      printf("After swap: a: %d b: %d",num1,num2);
      return 0;
}