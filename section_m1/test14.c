// print all prime number in the range
#include<stdio.h>
int main(){
int start, end;
scanf("%d %d", &start, &end);
for(int n = start; n <= end ; n++){
   int prime = 1;
   if( n < 2){
        prime = 0;
   }
   for(int i= 2; i * i <= n && prime ; i++){
       if( n% i ==t 0){
           prime = 0;
       }
       }
       if (prime){
          printf("%d",n);
       }
       `}
       

  return 0;
}
