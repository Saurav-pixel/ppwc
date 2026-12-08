//pipe -1 : understanding pipe function
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/types.h>

int main(){
   int fd[2];
   if (pipe(fd) == -1){
     perror("pipe creation failed");
     return 1;
   }
   printf("pipe created successfully\n");
   printf("Reading descriptor = %d\n", fd[0]);
   printf("Writing descriptor= %d\n",fd[1]);
   return 0;


}
