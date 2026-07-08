#include "kernel/types.h"
#include "user.h"

int main(){
    int pid;
    pid = fork();
    if(pid==0){
        getpid();
        pause(10);
        exit(0);
    }
    else{
        int count;
        pause(5);
        count = getchildsyscount(pid);
        printf("count = %d",count);
        exit(0);
    }
}