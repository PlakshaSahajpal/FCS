#define _DEFAULT_SOURCE
#include <stdio.h>
#include <unistd.h>

int main()
{
    void *initial = sbrk(0);
    printf("Initial program break: %p\n", initial);

    void *p = sbrk(4096);          /* increase data segment by 4096 bytes */
    if (p == (void *)-1)
    {
        printf("sbrk failed\n");
        return 1;
    }
    printf("Program break after sbrk(4096): %p\n", sbrk(0));

    sbrk(-4096);                   /* release the memory */
    printf("Program break after sbrk(-4096): %p\n", sbrk(0));

    return 0;
}
