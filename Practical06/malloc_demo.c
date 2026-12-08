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
