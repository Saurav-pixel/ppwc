#include<stdio.h>

int main(){
      int a , b, c;
      scanf("%d %d %d",&a,&b,&c);
      if( a == b && b == c){
         printf("Equilateral \n");
      }
      else  if( a ==b || b == c || a ==c){
          printf("isoceles \n");
      } 
      else{
           printf("scelene \n");
      }
      return 0;

}
