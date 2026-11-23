/*
 * Assignment 8 (i): Memory Allocation - First Fit
 *
 * Algorithm:
 * 1. Read the block sizes and process sizes.
 * 2. For each process, scan the blocks from the start.
 * 3. Pick the first block with size >= process size.
 * 4. Allocate it and reduce that block's size by the process size.
 * 5. If no block fits, print Not Allocated.
 * 6. Repeat for all processes.
 */

#include <stdio.h>

int main() {
    int b[20], p[20];
    int m, n, i, j, idx;

    printf("Enter number of blocks: ");
    scanf("%d", &m);
    printf("Enter block sizes: ");
    for (i = 0; i < m; i++) scanf("%d", &b[i]);

    printf("Enter number of processes: ");
    scanf("%d", &n);
    printf("Enter process sizes: ");
    for (i = 0; i < n; i++) scanf("%d", &p[i]);

    printf("\nProcess\tSize\tBlock\n");
    for (i = 0; i < n; i++) {
        idx = -1;
        for (j = 0; j < m; j++)
            if (b[j] >= p[i]) { idx = j; break; }

        if (idx != -1) {
            b[idx] -= p[i];
            printf("%d\t%d\t%d\n", i + 1, p[i], idx + 1);
        } else
            printf("%d\t%d\tNot Allocated\n", i + 1, p[i]);
    }

    return 0;
}
