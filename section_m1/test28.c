// understanding realloc
#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    int i;
    ptr = malloc(2 * sizeof(int));
    
    for(i=0; i<2; i++){
        scanf("%d",ptr+i);
    }
    
    printf("address before realloc: %u \n", ptr);
    
    int *temp = realloc(ptr, 5*sizeof(int));
    if(temp == NULL){
        printf("failed to do reallocation\n");
        free(ptr);
        return 1; 
   }
   
   printf("address after realloc: %u \n",temp);
   ptr = temp;
   ptr[2] = 22;
   ptr[3] = 33;
   ptr[4] = 44;
   
   
   for(i = 0; i<5; i++){
     printf("%u: %d\n", ptr+i, *(ptr+i));
     
   }
   
   free(ptr);
   return 0;

}
