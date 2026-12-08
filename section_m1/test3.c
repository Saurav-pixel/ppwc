#include<stdio.h>

int main(){
    int i;
    float f;
   // printf("%f", i);
    f = 12345.75;
    i = 10;
   
    
    printf("i: %f\n", i);
    printf("f: %f\n", f);
   int temp ;
   temp = i;
   i = f;
   
   printf("temp: %d\n", temp);
   printf("i:%f \n", i);
    f = temp;
    printf("f: %f\n", f);
   


 return 0;
}
