// passing character to a function
#include<stdio.h>

void printchar(char ch); // function prototyping
int main(){
    char ch;
    scanf(" %c",&ch);
    printchar(ch);

  return 0;
}

// function definition
void printchar(char ch){
    printf("%c\n", ch);


}






