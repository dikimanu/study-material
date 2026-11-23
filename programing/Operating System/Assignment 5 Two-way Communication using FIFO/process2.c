/*
 * Assignment 5: Two-Way Communication Using FIFO (Named Pipes) - Process 2
 *
 * Algorithm:
 * 1. Process 1: create fifo1 and fifo2 with mkfifo.
 * 2. Process 1 opens fifo1 for write, sends a message, and closes it.
 * 3. Process 1 opens fifo2 for read and waits for the reply.
 * 4. Process 2: opens fifo1 for read, receives and prints the message.
 * 5. Process 2 opens fifo2 for write, sends the reply, and closes it.
 * 6. Process 1 prints the reply.
 */

#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    char msg[100], buf[100];

    int fd = open("fifo1", O_RDONLY);
    read(fd, buf, sizeof(buf));
    printf("Process 2 received: %s\n", buf);
    close(fd);

    printf("Process 2 - enter reply: ");
    fgets(msg, sizeof(msg), stdin);
    msg[strcspn(msg, "\n")] = '\0';

    fd = open("fifo2", O_WRONLY);
    write(fd, msg, strlen(msg) + 1);
    close(fd);

    return 0;
}
