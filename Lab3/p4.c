#include <stdio.h>
#include <unistd.h>
int main() {
    pid_t pid = fork();
    if (pid == 0) {
        printf("CHILD : before  - PID = %d, Parent PID = %d\n", getpid(), getppid());
        sleep(3);
        printf("CHILD : after   - PID = %d, Parent PID = %d\n", getpid(), getppid());
    }
    else {
        printf("PARENT: PID = %d, terminating now\n", getpid());
    }
    return 0;
}
