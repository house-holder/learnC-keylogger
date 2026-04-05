#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <linux/input.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc != 2) { printf("Usage: %s <event-file>\n", argv[0]); exit(-1); }
    printf("Running...\n");

    int fd = open(argv[1], O_RDONLY, 0);
    printf("Opened file descriptor: %d\n", fd);

    struct input_event ie;
    read(fd, &ie, sizeof(ie));

    printf("Key: %d\n", ie.code);
}
