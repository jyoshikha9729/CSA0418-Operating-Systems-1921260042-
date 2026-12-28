#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main(void)
{
    clock_t start, end;
    int status;

    start = clock();

    for (int i = 0; i < 1000; i++) {
        pid_t pid = fork();

        if (pid < 0) {
            perror("fork");
            return 1;
        }

        if (pid == 0) {
            _exit(0);
        }

        waitpid(pid, &status, 0);
    }

    end = clock();

    printf("Processes created: 1000\n");
    printf("CPU time: %.6f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
