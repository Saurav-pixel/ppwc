/*
Pipe operation between two related process

*/
// unnamed pipe
#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include <stdlib.h>

int main(){
  int fd[2];
  pid_t pid;
  char message[100];
  // step 1 create pipe
  if(pipe(fd) == -1){
      perror("Pipe failed \n");
     return 1;
  }

//step 2 create a child process
pid = fork();
if(pid < 0){
  perror("Fork failed");
  return 1;
}

if(pid == 0){
  // inside child process
  
  /*
    close() : closes an open file descriptor.
    If successful return 0, else on failure returns 1;
    int close(int fd);
  */
  close(fd[1]);  // here we don't want child process to write 
  
  read(fd[0], message, sizeof(message));
  printf("child received: %s\n",message);
  close(fd[0]);  
}

else{
  // parent process 
  close(fd[0]); // parent process can't read
  write(fd[1], "hello child!",13);
  close(fd[1]);
  wait(NULL);


}

return 0;
}
