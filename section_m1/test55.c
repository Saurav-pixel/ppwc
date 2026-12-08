// understanding execl
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
#include<sys/types.h>
#include<sys/wait.h>


int main(){
   pid_t childpid;
   childpid = fork();
   if(childpid == -1){
       perror("failed to execute fork");
       return 1;
   }
if(childpid == 0){
  printf("child pid: %ld \n",(long)getpid());
    execl("/bin/ls","ls","-l",NULL);
    perror("child failed to exec ls");
    return 1;
}

if(childpid !=wait(NULL)){
  perror("parent failed to wait due to signal error");
  return 1;

}

printf("parent process id:%ld \n",(long)getpid());

return 0;

}
