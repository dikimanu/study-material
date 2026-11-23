/*
 * Assignment 7: Banker's Algorithm (Deadlock Avoidance)
 *
 * Algorithm:
 * 1. Read n, m, the Allocation matrix, the Max matrix and the Available vector.
 * 2. Calculate Need = Max - Allocation for every process.
 * 3. Set Work = Available and Finish[i] = false for all processes.
 * 4. Find a process i with Finish[i] = false and Need[i] <= Work.
 * 5. If found: Work = Work + Allocation[i], Finish[i] = true, and add i to the safe sequence. Go to step 4.
 * 6. If no such process is found, stop.
 * 7. If all Finish[i] = true, the system is SAFE. Otherwise it is NOT SAFE.
 */

#include <stdio.h>

int main() {
    int n, m, i, j, k;
    int alloc[10][10], max[10][10], need[10][10];
    int work[10], finish[10] = {0}, seq[10], count = 0, found, ok;

    printf("Enter number of processes: ");
    scanf("%d", &n);
    printf("Enter number of resource types: ");
    scanf("%d", &m);

    printf("Enter Allocation matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);

    printf("Enter Max matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &max[i][j]);

    printf("Enter Available resources: ");
    for (j = 0; j < m; j++)
        scanf("%d", &work[j]);

    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    printf("Need Matrix:\n");
    for (i = 0; i < n; i++) {
        printf("P%d: ", i);
        for (j = 0; j < m; j++) printf("%d ", need[i][j]);
        printf("\n");
    }

    while (count < n) {
        found = 0;
        for (i = 0; i < n; i++) {
            if (!finish[i]) {
                ok = 1;
                for (j = 0; j < m; j++)
                    if (need[i][j] > work[j]) { ok = 0; break; }
                if (ok) {
                    for (k = 0; k < m; k++) work[k] += alloc[i][k];
                    seq[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
        if (!found) break;
    }

    if (count == n) {
        printf("\nSystem is in SAFE state.\nSafe sequence: ");
        for (i = 0; i < n; i++)
            printf("P%d%s", seq[i], i < n - 1 ? " -> " : "\n");
    } else {
        printf("\nSystem is NOT in safe state (deadlock possible).\n");
    }

    return 0;
}
