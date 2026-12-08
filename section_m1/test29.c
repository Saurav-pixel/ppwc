// understanding realloc - 3

#include<stdio.h>
#include<stdlib.h>

int main(){
  int i;
   int *ptr = malloc(5*sizeof(int));
    printf("address before realloc: %u \n", ptr);
   ptr[0]= 11;
   ptr[1] = 12;
   
   for(i=0; i<5; i++)
    { 
       printf("%u: %d\n", ptr+i, *(ptr+i));

     }
     
     int *temp = realloc(ptr,8*sizeof(int));
   printf("address after realloc: %u \n", temp);
   ptr = temp;
    for(i = 0; i<8; i++){
     printf("%u: %d\n", ptr+i, *(ptr+i));
     
   }
     
   free(ptr);  
}
