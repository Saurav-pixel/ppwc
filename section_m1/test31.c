#include<stdio.h>
#include<ctype.h>

/*
  isalpha()
  isdigit()
  isalnum()
  isspace() --> checks whitespace
  islower() ->> checks whether in lowercase
  isupper()


*/

int main(){
char ch = 'a';
if(ch >= 'a' && ch <= 'z'){
     ch = ch-32;
}
printf("%c\n",ch);
char c1;
scanf(" %c",&c1);
printf("%c\n", toupper(c1));

scanf(" %c",&c1);
printf("%c\n", tolower(c1));

}

