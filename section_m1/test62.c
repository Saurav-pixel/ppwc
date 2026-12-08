// named pipe  -- reader
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h> // for open()
#include<sys/wait.h>
#include<sys/types.h>
#include<sys/stat.h> //for using mkfifo

int main(){
   int fd;
   char buf[20];
   
   fd = open("temp.txt",O_RDONLY);
    if(fd == -1){
    perror("open");
    return 1;
 }
  ssize_t n = read(fd ,buf, 7);
  if(n ==-1){
     perror("read");
     close(fd);
     return 1;
  }

// display received message
write(1, bufs, n);  // write( 1 == standard o/p, buf, n

close(fd);
// remove fifo 
if(unlink("temp.txt") == -1){
   perror("unlink");
   return 1;

}
return 0;
}
