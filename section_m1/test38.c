#include<stdio.h>
#include<stdlib.h>
// initialised static data
int global_var = 100;

int var1; // uninitialised static data

int main(){

  int local_var = 10; 
  int *ptr = malloc(1*sizeof(int));
  
  *ptr= 50;
  
}
