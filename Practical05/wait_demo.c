#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if (pid == 0) {
        printf("Child: started, pid = %d\n", getpid());
        sleep(2);
        printf("Child: finished\n");
    }
    else {
        printf("Parent: waiting for the child\n");
        wait(NULL);
        printf("Parent: child has finished\n");
    }
    return 0;
}
gcc wait_demo.c -o wait_demo
./wait_demo
