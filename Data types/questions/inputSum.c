#include <stdio.h>


int main(){
      int a,b,sum;
      printf("enter the value of a: ");
      scanf("%d", &a);
      printf("enter the value of b: ");
      scanf("%d", &b);

      sum = a+b;
      printf("the sum of %d and %d: %d ",a,b,sum);
      return 0;
}