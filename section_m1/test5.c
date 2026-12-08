// understanding relational operator
#include<stdio.h>
#include<stdbool.h>
int main(){&&
   int a,b; // we can declare two more variables at a time
   
   printf("Enter first number\n");
   scanf("%d", &a);
   printf("enter another number\n");
   scanf("%d", &b);
   
   bool b1 = a >b ;
   
   
   printf("a : %d \t b = %d \n", a,b);
   printf("a> b : %s \n", b1 ? "true" : "false");
   printf("a<b: %s \n", (bool) a<b ? "true" : "false");
   printf("a>=b: %s \n",(bool)a>b ? "true" : "false");
   printf("a<=b: %s \n", (bool) a<=b ? "true" : "false");
   printf("a == b: %s \n",(bool) a ==b ? "true" : "false");
   printf("a != b : %s\n",(bool) a != b ? "true" : "false");
   return 0;
   }
   



