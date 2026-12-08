// void pointers
#include<stdio.h>

int main(){
    int a = 25;
    float i = 55.65;
    char ch = 'p';
    void *ptr;
    ptr = &a;
    printf("integer: %d \n", *(int *)ptr);
    ptr = &i;
    printf("floating value: %0.2f \n", *(float *)ptr);
    ptr = &ch;
     printf("character : %c \n", *(char *)ptr);
 return 0;
}
