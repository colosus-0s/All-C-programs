#include <stdio.h>
#include <conio.h>


int main(){
      int a, b,sum;
      printf("enter the value of a ");
      scanf("%d",&a);
      printf("enter the value of b ");
      scanf("%d",&b);
      sum = a+b;
      printf("sum of %d and %d = %d \n",a,b,(a+b));
      printf("subtraction of %d and %d = %d \n",a,b,(a-b));
      printf("multiplication of %d and %d = %d \n",a,b,(a*b));
      printf("division of %d and %d = %d \n",a,b,(a/b));

      return 0;
}
