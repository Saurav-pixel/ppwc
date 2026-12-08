// understanding waitpid
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/types.h>

int main(){
    pid_t child1, child2;
    int status;
    child1 = fork();
    if(child1 == 0){
        printf("child 1: pid = %ld \n",(long)getpid());
        sleep(5);
        printf("child1 exiting\n");
        exit(10);
    }
    child2 = fork();
    if(child2 == 0){
        printf("child 2: pid=%ld \n",(long)getpid());
        sleep(2);
        printf("child 2 exiting \n");
        exit(20);
    }
    
    printf("Parent pid= %ld\n",(long)getpid());
    printf("parent waited for child 2\n");
    pid_t r = waitpid(child2,&status,0);
    printf("child 2 terminated. PID = %ld\n",(long)r);
    if(WIFEXITED(status)){
         printf("exit status= %d\n",WEXITSTATUS(status));
    }
    printf("parent continues execution \n");
    return 0;
}

