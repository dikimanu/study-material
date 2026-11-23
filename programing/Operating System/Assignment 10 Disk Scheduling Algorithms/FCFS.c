/*
 * Assignment 10 (i): Disk Scheduling - First Come First Serve (FCFS)
 *
 * Algorithm:
 * 1. Read the request queue and the starting head position.
 * 2. Set total = 0 and current = head.
 * 3. For each request in order: total = total + |request - current|, then current = request.
 * 4. Print the seek order and the total head movement.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int req[50];
    int n, head, i, cur, total = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);
    printf("Enter the request queue: ");
    for (i = 0; i < n; i++) scanf("%d", &req[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);

    cur = head;
    printf("Seek order: %d", cur);
    for (i = 0; i < n; i++) {
        total += abs(req[i] - cur);
        cur = req[i];
        printf(" -> %d", cur);
    }
    printf("\nTotal head movement = %d\n", total);

    return 0;
}
