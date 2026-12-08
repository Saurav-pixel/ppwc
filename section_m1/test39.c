#include<stdio.h>
#include<unistd.h>

int main(){
    printf("%ld: hello\n",(long)getpid());
     printf("%ld: hello\n",(long)getpptid());
    fork();
       printf("%ld: world\n",(long)getpid());
    printf("%ld: world\n",(long)getppid());
    sleep(100);

}
