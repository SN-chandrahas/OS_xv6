#include "kernel/types.h"
#include "user.h"

int main(){
    int before,after;
    before = getsyscount();
    printf("%d\n",before);
    getpid();
    after = getsyscount();
    printf("after=%d\n",after);
}