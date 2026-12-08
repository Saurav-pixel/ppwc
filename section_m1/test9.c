// checking the integer is even, odd and zero
#include<stdio.h>
#include<stdlib.h>
int main(int argc, int *argv[]){
   int n; 
   //scanf("%d", &n);
   n = atoi(argv[1]);
   if(n==0){
       printf("zero\n");
   }
   else if(n%2 == 0){
       printf("even");
   }
   else{
       printf("odd");
   }
   return 0;


}
