#include<stdio.h>

void change(char *ptr){
   
   *ptr ='k';

}
int main(){
   char ch = 'a';
    printf("%c \n",ch);
    change(&ch);
    printf("%c \n",ch);

}

