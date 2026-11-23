/*
 * Assignment 3: Priority Scheduling
 *
 * Algorithm:
 * 1. Read n, then the burst time and priority of each process.
 * 2. Sort the processes by priority (smallest number first).
 * 3. WT of the first process = 0. Next WT = previous WT + previous BT.
 * 4. TAT = WT + BT.
 * 5. Calculate Avg WT and Avg TAT.
 * 6. Print the table.
 */

#include <stdio.h>

int main() {
    int n, i, j, t, p[20], bt[20], pr[20], wt[20], tat[20];
    float tw = 0, tt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        p[i] = i + 1;
        printf("Burst time and priority of P%d: ", i + 1);
        scanf("%d %d", &bt[i], &pr[i]);
    }

    for (i = 0; i < n - 1; i++) /* sort by priority */
        for (j = 0; j < n - i - 1; j++)
            if (pr[j] > pr[j + 1]) {
                t = pr[j]; pr[j] = pr[j + 1]; pr[j + 1] = t;
                t = bt[j]; bt[j] = bt[j + 1]; bt[j + 1] = t;
                t = p[j]; p[j] = p[j + 1]; p[j + 1] = t;
            }

    wt[0] = 0;
    for (i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    printf("\nProcess\tPriority\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        printf("P%d\t%d\t\t%d\t%d\t%d\n", p[i], pr[i], bt[i], wt[i], tat[i]);
        tw += wt[i];
        tt += tat[i];
    }

    printf("Average WT = %.2f\n", tw / n);
    printf("Average TAT = %.2f\n", tt / n);

    return 0;
}
