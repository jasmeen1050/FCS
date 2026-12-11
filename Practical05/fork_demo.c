#include <stdio.h>
#include <unistd.h>

int main()
{
    int pid;
    printf("Before fork: process id = %d\n", getpid());

    pid = fork();

    if (pid < 0) {
        printf("Fork failed\n");
    }
    else if (pid == 0) {
        printf("Child: my pid = %d, my parent pid = %d\n", getpid(), getppid());
    }
    else {
        printf("Parent: my pid = %d, my child pid = %d\n", getpid(), pid);
    }
    return 0;
}
