#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main(){
  pid_t childpid1;
  pid_t childpid2;
  pid_t parent;
  
  printf("Parent process");
  printf("my process id: %ld\n",(long)getpid());
  printf(" my parent: %ld\n",(long)getppid());
  childpid1 = fork();
  if(childpid1  == 0){
     printf("iam child and  process id: %ld\n",(long)getpid());
  printf(" my parent: %ld\n",(long)getppid());
  
  } 
  
  printf("creating another child \n");
  
childpid2 = fork();
  if(childpid2  == 0){
     printf("iam child and  process id: %ld\n",(long)getpid());
  printf(" my parent: %ld\n",(long)getppid());
  
  } 

}
