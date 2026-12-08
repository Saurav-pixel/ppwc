#include<stdio.h>

int main(){
  int password;
    do{
        scanf("%d", &password);
    }while(password != 1234);
  printf("access granted \n");
}
