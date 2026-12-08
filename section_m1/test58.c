// understanding execlp


#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
#include<sys/types.h>
#include<sys/wait.h>

int main(void){
   char *temp1,*temp2;
   temp1 = " Funny"; temp2 ="students";
   pid_t pid;
   pid = fork();
   if(pid =0 ){
       execlp("/bin/echo","echo",temp1,temp2,NULL);
       printf("error");
   
   }
else{
   printf("parent process \n")

}
return 0;
}
