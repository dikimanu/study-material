/*
 * Assignment 10 (ii): Disk Scheduling - Shortest Seek Time First (SSTF)
 *
 * Algorithm:
 * 1. Read the request queue and the starting head position.
 * 2. Mark all requests as not served. Set total = 0 and current = head.
 * 3. Find the unserved request with the smallest |request - current|.
 * 4. Move there: total = total + distance, current = that request, and mark it served.
 * 5. Repeat steps 3 and 4 until all requests are served.
 * 6. Print the seek order and the total head movement.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int req[50], done[50] = {0};
    int n, head, i, j, cur, total = 0, min, idx;

    printf("Enter number of requests: ");
    scanf("%d", &n);
    printf("Enter the request queue: ");
    for (i = 0; i < n; i++) scanf("%d", &req[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);

    cur = head;
    printf("Seek order: %d", cur);
    for (i = 0; i < n; i++) {
        min = 100000;
        idx = -1;
        for (j = 0; j < n; j++)
            if (!done[j] && abs(req[j] - cur) < min) {
                min = abs(req[j] - cur);
                idx = j;
            }

        done[idx] = 1;
        total += min;
        cur = req[idx];
        printf(" -> %d", cur);
    }
    printf("\nTotal head movement = %d\n", total);

    return 0;
}
