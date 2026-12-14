#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Memory allocated successfully\n");

    for (i = 0; i < n; i++)
    {
        ptr[i] = (i + 1) * 10;
    }

    printf("Allocated memory values:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    printf("\n");

    free(ptr);

    printf("Memory released successfully\n");

    return 0;
}
