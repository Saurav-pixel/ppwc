/*
   understanding execle() family
   #include<unistd.h>
   
   int execle(const char *path, char * arg0,....char * const envp[])
   return -1 if unsuccessful
   on successful don't return anything to calling process
   
   
*/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
#include<sys/types.h>
#include<sys/wait.h>

int main(){

  char *env[] = {
         "Name=ppwc_m1",
         "course=btech",
         NULL
  };
  
  printf("Execle starts here \n");
  execle("./print","print","hello","m1",NULL,env);
  perror("execle failed");
  printf("This statement executes only on failure \n");
  return 0;
  
}



