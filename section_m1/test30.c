// understanding character
#include<stdio.h>

int main(){
   char ch = 'h';
   char c1;
   printf("ch: %c\n",ch);
   printf("taking character from the keyboard \n");
   scanf(" %c",&c1);
   printf("c1 : %c\n",c1);
   printf("%d\n",c1);  // printing the ascii value of the character
   
   // character arithmetic
   printf("%d \n",c1+1);  
   printf("%c \n",c1+1);  
   
   char ch1 = 'd';
   printf("%d \n",ch1 - 'a');
   return 0;
}






