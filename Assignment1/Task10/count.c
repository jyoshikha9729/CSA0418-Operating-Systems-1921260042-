#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    if (argc != 3) {
        printf("Usage: %s filename buffer_size\n", argv[0]);
        return 1;
    }

    int fd = open(argv[1], O_RDONLY);

    if (fd < 0) {
        perror("open");
        return 1;
    }

    int buffer_size = atoi(argv[2]);

    if (buffer_size <= 0) {
        printf("Invalid buffer size\n");
        close(fd);
        return 1;
    }

    char *buffer = malloc(buffer_size);

    if (buffer == NULL) {
        perror("malloc");
        close(fd);
        return 1;
    }

    int lines = 0;
    ssize_t n;

    while ((n = read(fd, buffer, buffer_size)) > 0) {
        for (ssize_t i = 0; i < n; i++) {
            if (buffer[i] == '\n')
                lines++;
        }
    }

    printf("Buffer size: %d\n", buffer_size);
    printf("Number of lines: %d\n", lines);

    free(buffer);
    close(fd);

    return 0;
}
