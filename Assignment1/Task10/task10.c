#include <stdio.h>
#include <unistd.h>
#include <time.h>

#define COUNT 1000000

int normal_function(void)
{
    return 10;
}

int main(void)
{
    volatile pid_t pid;
    volatile int result;

    clock_t start, end;

    start = clock();

    for (int i = 0; i < COUNT; i++) {
        pid = getpid();
    }

    end = clock();

    printf("getpid() loop:\n");
    printf("User CPU time: %.6f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    start = clock();

    for (int i = 0; i < COUNT; i++) {
        result = normal_function();
    }

    end = clock();

    printf("\nNormal function loop:\n");
    printf("User CPU time: %.6f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
