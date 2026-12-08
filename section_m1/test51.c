// pid_t waitpid(pid_t childpid, int &status,int option)

/*
0 waitpid(26, &status,wnohang)
waitpid(26, 10,whnohang)
*/

#include<unistd.h> // fork()
#include<stdlib.h> // exit()
#include<sys/types.h> // pid_t
#include<sys/wait.h>
#include<stdio.h> 
int main(){
 pid_t childpid;
 childpid = fork();
 int n;
 if(childpid == 0){
     printf("Inside child , pid: %ld \n", (long)getpid());
     //factroral code
     int fact = 1;
     printf("Enter a number whose factorial to be found \n");
     scanf("%d",&n);
     for (int i = n; i >0 ; i--){
     fact = fact * i;
     
     }
     printf("factorial %d \n",fact);
    // printf("sum: %d",sum);
    // printf("child process completed \n");
     exit(10);
 }
 else{
 
   printf("parent process \n");
   pid_t returnR = wait(NULL);
   //check prime 
    printf("Enter a number to check prime \n");
     scanf("%d",&n);
     for(int i = 2; i < n/2; i = n/2){ 
     if (n%i == 0){
           printf("not prime \n");
     }
     else {
          printf("prime\n");
     }
     
     }
   printf("after child process termination wait returns: %ld",(long)returnR);
   printf("parent process completed \n");

 
 }
 
 
 }
