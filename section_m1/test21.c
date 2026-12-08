// swapping of two numbers using void pointers

#include<stdio.h>	
void swap(void *ptr1, void *ptr2);
int main(){
     int n1 = 12, n2 = 14;
     
     swap(&n1, &n2);
     printf("n1: %d  n2: %d \n", n1, n2);
      return 0;
}

void swap(void* ptr1, void* ptr2){
       int temp = *(int *)ptr1;
       *(int *)ptr1 = *(int *)ptr2;
       *(int *) ptr2 = temp;
}
