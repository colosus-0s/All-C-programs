// check which number is greater
// #include <stdio.h>

// int main(){
//       int a = 39, b = 69;

//       if(a>b){
//             printf("a is greater: %d",a);
//       }else{
//             printf("b is greater: %d",b);
//       }
//       return 0;
// }

// check if value is odd or even

// #include <stdio.h>

// int main(){
//       int n = 24;
//       if(n%2==0){
//             printf("given number %d is even",n);
//       }else{
//             printf("give number %d is odd",n);
//       }
//       return 0;
// }

// check voting eligibility

// #include <stdio.h>

// int main(){
//       int age;
//       printf("enter age");
//       scanf("%d",&age);
//       if(age>=18){
//             printf("you are eligible to vote");
//       }else{
//             printf("you will be eligible after %d years",(18-age));
//       }
//       return 0;
// }

// check given character is vowel or consonant

// #include <stdio.h>

// int main()
// {
//       char ch;
//       printf("enter any character");
//       scanf("%c", &ch);
//       if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'I' || ch == 'O'|| ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//       {
//             printf("given character %c is vowel",ch);
//       }
//       else
//       {
//             printf("given character %c is consonent",ch);
//       }

//       return 0;
// }

// check if the given year is leap year or not a leap year

#include <stdio.h>


int main(){
      int year;
      printf("enter the year ex: 2000,2019 etc.");
      scanf("%d",&year);
      if(year%100 == 0){
            if(year%400 == 0){
                  printf("it is a leap year");
            }else{
                  printf("it is not a leap year");
            }
      }else{
            if(year%4 == 0){
                  printf("it is a leap year");

            }else{
                  printf("it is not a leap year");
            }
      }
      return 0;
}