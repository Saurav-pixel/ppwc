
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
#include<sys/types.h>
#include<sys/wait.h>

int main(){
int n;
pid_t cpid = fork();
if(cpid == 0){

   printf("enter number to check even or odd \n");
   scanf("%d",&n);
   
   char num[20];
   sprintf(num,"%d",n);
   execl("./t9","number",num,NULL);
   perror("execl failed");

}
else{
   printf("parent process \n");

}



}
