// printing an array using void pointer
#include<stdio.h>

int main(){

   int i =20, k; 
   k = i; // possible 
    int arr[5], n;
    void *ptr = NULL;
    for(int i= 0; i< 5; i++){
        scanf("%d", &arr[i]);
    } 
    ptr = arr;
    for(int i=0; i < 5 ; i++){   
     // printf("%d \n", arr[i]);
       //printf("%d \n", *(arr + i));
       printf("%d \n", *((int *)ptr + i));    
       // printf("%d \n",*((int *)ptr + i));
       
    }
  return 0;
}
