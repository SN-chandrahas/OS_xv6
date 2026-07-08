#include "kernel/types.h"
#include "user.h"

int main(){
    int i;
    printf("initial=%d\n",getnumchild());

    int pid = fork();//first parent fork
    pause(10);
    if(pid==0){
        pause(10);
    }
    else{
        i=fork();//secomd parent fork
        if(i==0){
            pause(15);
        }
    }
    printf("children process= %d\n",getnumchild());
    exit(0);

}