// understanding character array
#include<stdio.h>

int main(){

    char name[5] = {'i','t', 'e', 'r'};
    char word[5];
    //taking user input
    
    for(int i=0; i<5 ; i++){
        scanf(" %c",&word[i]);
    
    }
    
    
    for(int i=0; i<4 ; i++){
      printf("%c \t ", name[i]);
    }
    return 0;


}
