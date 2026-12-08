// understanding calloc

#include<stdio.h>
#include<stdlib.h>

int main(){
   int i;
   int *ptr = (int*)calloc(5,sizeof(int));
   printf("enter the elements inside the mem block \n");
   for(i=0; i<5; i++){
        scanf("%d",ptr+i);
   }
   
   printf("elements inside the memory block\n");
   for(i=0; i<5; i++){
     printf("%u : %d\n",ptr+i, *(ptr+i));
   
   }
   
   ptr= (int*)realloc(ptr, 7*sizeof(int));
    printf("enter the remaining elements \n");
    for(i=5; i<7; i++){
        scanf("%d",ptr+i);
   }
     for(i=0; i<7; i++){
     printf("%u : %d\n",ptr+i, *(ptr+i));
   
   }
  free(ptr);
  return 0;



}
