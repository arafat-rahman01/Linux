// 4.1 Program 1: Creating a Process and Printing Process IDs
#include<stdio.h>
#include<unistd.h>
int main(){
    pid_t pid=fork();

    if(pid<0){
        perror("fork failed");
        return 1;
    }
    else if(pid==0){
        printf("Child : PID = %d, Parent PID = %d\n ",getpid(),getppid());
    }else{
        printf("Parent: PID = %d, Child PID = %d\n",getpid(),pid);
        sleep(1);
    }
}