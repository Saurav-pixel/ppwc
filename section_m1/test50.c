// wait() 
// normal termination
// kill 123128
// child stopped by signal
// child was resumed by signal


#include<stdio.h>
#include<unistd.h> // fork()
#include<stdlib.h> // exit()
#include<sys/types.h> // pid_t
#include<sys/wait.h>
int main(){
 pid_t childpid;
 childpid = fork();
 if(childpid == 0){
     printf("Inside child , pid: %ld \n", (long)getpid());
 }
 else{
    wait(NULL);
    printf("parent, mypid: %ld \n",(long)getpid());
 
 }
  return 0;
  
}
