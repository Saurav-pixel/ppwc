#include<stdio.h>

int main(){
    int i;
    float f;
    
    i = 10;
    f = 12345.75;
    
    printf("i: %d\n", i);
    printf("f: %f\n", f);
   int temp ;
   temp = i;
   i = f;
   
   printf("temp: %f\n", temp);
   printf("i:%f \n", i);
    f = temp;
    printf("f: %f\n", f);
   


 return 0;
}
