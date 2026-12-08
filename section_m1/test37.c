#include<stdio.h> //preprocessor

#define pi 3.14  //oobject type macro

#define square(x) ((x)*(x))  // function like macro

//#if . #ifdef, ,#else, #endif #undefs 

int main() {
 int r = 10;
 printf("area: %d \n", pi* r*r);
 printf("square: %d \n",square(55));

}
