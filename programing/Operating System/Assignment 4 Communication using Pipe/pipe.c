/*
 * Assignment 4: Communication Between Two Processes Using a Pipe
 *
 * Algorithm:
 * 1. Create a pipe with pipe(fd).
 * 2. Create a child using fork().
 * 3. Parent: close the read end, write the message into fd[1], close the write end, then wait for the child.
 * 4. Child: close the write end, read the message from fd[0], print it.
 * 5. Exit.
 */

#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int fd[2];
    char msg[100];
    char buf[100];

    printf("Enter message to send: ");
    fgets(msg, sizeof(msg), stdin);
    msg[strcspn(msg, "\n")] = '\0'; /* remove the newline */

    if (pipe(fd) == -1) {
        printf("Pipe failed\n");
        return 1;
    }

    pid_t pid = fork();
    if (pid < 0) {
        printf("Fork failed\n");
        return 1;
    }

    if (pid > 0) { /* parent */
        close(fd[0]);
        printf("Parent: sending message...\n");
        write(fd[1], msg, strlen(msg) + 1);
        close(fd[1]);
        wait(NULL);
    } else { /* child */
        close(fd[1]);
        read(fd[0], buf, sizeof(buf));
        printf("Child: received -> %s\n", buf);
        close(fd[0]);
    }

    return 0;
}
