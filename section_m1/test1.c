#include<stdio.h>

int main(){
   int i; // declaration
   printf("%d \n",i);
   printf("%p \n", &i); // address of variable i
   i = 45;
   printf("value of i: %d \n", i);
   printf("value at address %p:  %d \n", &i, *(&i));
  return 0;
}
