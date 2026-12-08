// WNOHANG
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/types.h>


int main(){
pid_t childpid;
 int status;
 childpid = fork();
 if (childpid == 0){
    printf("child : pid = %ld \n",(long)getpid());
    sleep(5);
    printf("child exiting now\n");
    exit(10);
 }
 else{
 
    printf("Parent pid= %ld\n",(long)getpid());
    printf("Parent:checking child status \n");
    pid_t result = waitpid(childpid, &status, WNOHANG);
    if(result == 0){
    
     printf("cchild is still running \n");
     printf("parent is not blocked \n");
    }
    else if (result == childpid){
       printf("child has terminated \n");
    }
    else{
       perror("waitpid");
    }
    
    printf("parent process continues execution \n");
   sleep (4);
    result = waitpid(childpid,&status,WNOHANG);
    if(result == childpid){
      printf("child terminated successfully\n");
      if(WIFEXITED(status)){
           printf("exit status = %d \n", WEXITSTATUS(status));
      
      }
    }
 
 }
return 0;
}
