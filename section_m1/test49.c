// orphan process
#include<stdio.h>
#include<unistd.h> // fork()
#include<stdlib.h> // exit()
#include<sys/types.h> // pid_t
#include<sys/wait.h> // wait()


int main(){
   pid_t childpid;
   childpid = fork();
   
   if(childpid == -1){
         printf("fork error \n");
         return 1;
   }
   else if(childpid ==0){
       printf("Childpid: pid: %ld ---ppid: %ld\n",(long)getpid(), (long)getppid());
       sleep(100);
            printf("Childpid: pid: %ld ---ppid: %ld\n",(long)getpid(), (long)getppid());
   }
   else{
        printf("parent: PID=%ld -- PPID= %ld\n",(long)getpid(), (long)getppid());
        exit(0);  
   }

}
