//4.3 Program 3: Running a New Program using exec()
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
int main() {
    pid_t pid = fork();
 
    if (pid == 0) {
        printf("CHILD : running 'ls -l' using exec\n");
        execlp("ls", "ls", "-l", NULL);   
        perror("exec failed");
        exit(1);
    }
    else {
        wait(NULL);
        printf("PARENT: child has finished\n");
    }
    return 0;
}
