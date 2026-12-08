# Practical 6: Linux Memory Management Commands and System Calls

## Aim

To use the Linux memory management commands free and vmstat, to use the memory allocation functions malloc() and sbrk() in C, and to understand how memory is allocated and used by a running program.

## Theory

**Memory management:** The operating system gives memory to every running program, keeps track of which part is used and which part is free, and takes the memory back when the program ends. The memory of a process has the code, data, heap and stack parts. The heap is the part from which memory is given when the program asks for it while running.

**free** – shows the total, used and free memory of the system. Option **-h** shows it in easy units like MB and GB.

**vmstat** – shows a report of the virtual memory, processes and CPU. The columns free, buff and cache show the memory, and us, sy and id show the CPU used by user, system and idle.

**malloc(size):** This function gets the given number of bytes from the heap and returns the address of that memory. If memory is not available it returns NULL. The memory should be given back using **free(pointer)** when it is not needed.

**sbrk(increment):** This system call increases or decreases the size of the heap. The end of the heap is called the program break. sbrk(0) returns the current program break and sbrk(n) moves it forward by n bytes. The malloc function uses calls like sbrk to get memory from the system.

## Steps and Output

**Step 1:** See the memory of the system using free and vmstat.

```bash
free
free -h
vmstat
```

**Snapshot 6.1: Output of: free, free -h, vmstat**

![Snapshot 6.1](Snapshot_6_1.png)

**Step 2:** Create malloc_demo.c using nano. The program takes memory for 5 numbers using malloc, stores values in it, prints them and then frees the memory.

```bash
nano malloc_demo.c
```

### Program 1 (malloc_demo.c)

```c
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
    int *arr = (int *)malloc(5 * sizeof(int));

    if (arr == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }
    printf("Memory allocated at address: %p\n", (void *)arr);

    for (i = 0; i < 5; i++) {
        arr[i] = (i + 1) * 10;
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    free(arr);
    printf("Memory freed\n");
    return 0;
}
gcc malloc_demo.c -o malloc_demo
./malloc_demo
```

**Snapshot 6.2: Output of: gcc malloc_demo.c -o malloc_demo, ./malloc_demo**

![Snapshot 6.2](Snapshot_6_2.png)

**Step 3:** Create sbrk_demo.c. The program prints the program break before and after increasing the heap by 4096 bytes.

```bash
nano sbrk_demo.c
```

### Program 2 (sbrk_demo.c)

```c
#include <stdio.h>
#include <unistd.h>

int main()
{
    void *before = sbrk(0);
    printf("Program break before: %p\n", before);

    sbrk(4096);
    void *after = sbrk(0);
    printf("Program break after sbrk(4096): %p\n", after);
    return 0;
}
gcc sbrk_demo.c -o sbrk_demo
./sbrk_demo
```

**Snapshot 6.3: Output of: gcc sbrk_demo.c -o sbrk_demo, ./sbrk_demo**

![Snapshot 6.3](Snapshot_6_3.png)

**Step 4:** Check the memory of the system again using free.

```bash
free -h
```

**Snapshot 6.4: Output of: free -h**

![Snapshot 6.4](Snapshot_6_4.png)

## Result

In this practical I checked the memory of the system using free and vmstat, took memory from the heap using malloc() and moved the end of the heap using sbrk(). The addresses printed by the programs showed where the memory was given and how much the heap grew.
