// Parent Waiting for the Child
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
int main(){
    int status;
    pid_t pid=fork();

    if(pid==0){
        printf("CHILD : working...\n");
        sleep(2);
        exit(5);
    }
    else{
        wait(&status);
        if(WIFEXITED(status)){
            printf("PARENT: child exited with code %d\n",WEXITSTATUS(status))
        }
    }
}