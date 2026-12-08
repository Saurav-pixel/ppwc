// elctricity bill
#include<stdio.h>
int main(){
   int units;
   float bill;
   scanf("%d", &units);
   if(units <= 100){
         bill = units * 5;t
   }
   else if( units <= 200){
     bill = 100 * 5 + (units - 100) * 7;
   }
   else {
    bill = 100 * 5 + 100 *7 + (units - 200) * 10;
    
   }
   printf("%.2f\n",bill);
   return 0;

}
