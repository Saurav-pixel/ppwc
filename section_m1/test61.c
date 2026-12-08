// named pipe  -- writer
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h> // for open()
#include<sys/wait.h>
#include<sys/types.h>
#include<sys/stat.h> //for using mkfifo


int main(){
 int fd;
 //create fifo
 if(mkfifo("temp.txt",0600) == -1){
   perror("mkfifo");
   return 1;
 }
 
 printf("FIFO created \n");
 /*
   int open(const char *pathname, int flags);
   const char *pathname --> name of the pipe
   flags : what operation you want to do on the pipe
   flags are ---
     i) O_RDONLY - open for reading
     ii) O_WRONLY- open for writing
     O_RDWR - open for reading and writing
     O_CREAT - create file if does not exist
     O_APPEND - Append data at the end
 
 
 open() returns positive integer on success
 and -1 on failure
 */
 
 
 fd = open("temp.txt", O_WRONLY);
 if(fd == -1){
    perror("open");
    return 1;
 }
 
 // write message
 write (fd, "hello\n", 7);
 printf("Message sent \n");
 
 //close fifo
 close(fd);
 return 0;
}
