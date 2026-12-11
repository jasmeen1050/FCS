#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if (pid == 0) {
        printf("Child: running ls -l using exec\n");
        execlp("ls", "ls", "-l", NULL);
        printf("exec failed\n");
    }
    else {
        wait(NULL);
        printf("Parent: child has finished\n");
    }
    return 0;
}
gcc exec_demo.c -o exec_demo
./exec_demo
