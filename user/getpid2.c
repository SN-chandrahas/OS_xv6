#include "kernel/types.h"
#include "user.h"

int main(){
    int pid2,pid1;
    pid2=getpid2();
    pid1=getpid();
    printf("returnvalue pid2 :%d, pid1=%d",pid2,pid1);
    exit(0);
}