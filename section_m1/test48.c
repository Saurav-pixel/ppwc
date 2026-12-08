// zombie process
#include<stdio.h>
#include<unistd.h> // fork()
#include<stdlib.h> // exit()
#include<sys/types.h> // pid_t
#include<sys/wait.h> // wait()

int main(){
   pid_t childpid = fork();
   if(childpid == -1){
       printf("fork error \n"); // fork failed 
       return 1;
   }
   else if(childpid == 0){
      printf("Child process, my pid: %ld\n",(long)getpid());
      exit(0);
   
   }
   else {
        printf("I am parent, my pid: %ld\n",(long)getpid());
        sleep(100);
        wait(NULL);
        exit(0);
   
   }  

}
