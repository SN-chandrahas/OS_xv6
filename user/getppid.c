#include "kernel/types.h"
#include "user.h"

int main(){
    int pid;
    pid=fork();
    if(pid==0){
        printf("childpid= %d",getpid());
        printf("parent pid= %d",getppid());
    }
    else{
        pause(5);
        printf("original pid=%d",getpid());
    }
}