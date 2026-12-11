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
