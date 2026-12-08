# Practical 5: Process Creation and Management using fork(), exec() and wait()

## Aim

To write C programs to create and manage processes using the system calls fork(), exec() and wait(), and to study the parent-child relationship and the life cycle of a process in Linux.

## Theory

**Process:** A process is a program which is running. Every process has its own number called the process id (PID). The process which creates another process is called the parent process and the new one is called the child process. Every process also knows the id of its parent (PPID).

**fork():** This system call creates a new process which is a copy of the calling process. It returns 0 to the child process, returns the child's PID to the parent process, and returns -1 if the process could not be created. After fork, both the parent and the child run the next lines of the program.

**exec() family:** The exec functions (execl, execlp, execv, execvp) replace the running program of a process with a new program. The process id remains the same but the old code is gone. In this practical execlp() is used to run the ls command inside the child process.

**wait():** This system call makes the parent process stop until its child process finishes.

**getpid() and getppid():** getpid() returns the id of the current process and getppid() returns the id of its parent process.

**Life cycle of a process:** A process goes through these states: new, ready, running, waiting and terminated. If a child finishes but the parent has not called wait(), the child becomes a zombie process. If the parent finishes first, the child becomes an orphan process and is adopted by the system process.

## Steps and Output

**Step 1:** Create the file fork_demo.c using nano and type the first program. It creates a child process and prints the process ids.

```bash
nano fork_demo.c
```

### Program 1 (fork_demo.c)

```c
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
```

**Step 2:** Compile and run the program.

```bash
gcc fork_demo.c -o fork_demo
./fork_demo
```

**Snapshot 5.1: Output of: gcc fork_demo.c -o fork_demo, ./fork_demo**

![Snapshot 5.1](Snapshot_5_1.png)

**Step 3:** Create wait_demo.c. In this program the parent waits until the child finishes.

```bash
nano wait_demo.c
```

### Program 2 (wait_demo.c)

```c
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
```

**Snapshot 5.2: Output of: gcc wait_demo.c -o wait_demo, ./wait_demo**

![Snapshot 5.2](Snapshot_5_2.png)

**Step 4:** Create exec_demo.c. In this program the child process runs the command ls -l using execlp() and the parent waits for it.

```bash
nano exec_demo.c
```

### Program 3 (exec_demo.c)

```c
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
```

**Snapshot 5.3: Output of: gcc exec_demo.c -o exec_demo, ./exec_demo**

![Snapshot 5.3](Snapshot_5_3.png)

## Result

In this practical I wrote three C programs. With fork() I created a child process and saw that the parent and the child have different process ids. With wait() the parent waited for the child to finish. With exec() the child process was replaced by the ls command. In this way I studied the parent-child relationship and the life cycle of a process.
