#include <stdio.h>


int main(){
      float rating;
      printf("enter the movie rating ");
      scanf("%f",&rating);
      if(rating>=0 && rating<=2.0){
            printf("Flop");
      }else if(rating>=2.1 && rating<=3.4){
            printf("Semi-Hit");
      }else if(rating>=3.5 && rating<=4.5){
            printf("Hit");
      }else if(rating>=4.6 && rating<=5.0){
            printf("Super-Hit");
      }else{
            printf("wrong input");
      }
      return 0;
}