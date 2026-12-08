// check whether character is vowel

#include<stdio.h>

void checkvowel(char ch){
   if (ch == 'a' || ch == 'e' || ch =='i' || ch== 'o' || ch =='u'){
        printf("%c is vowel\n",ch);
   }
   else{
   
       printf(" consonant \n") ;
  }
}

int main(){
  char ch;
  scanf(" %c",&ch);
  checkvowel(ch);
  return 0;


}


