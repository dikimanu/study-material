/*
 * Assignment 1 (i): First Come First Serve (FCFS) Scheduling
 *
 * Algorithm:
 * 1. Read n and the burst time (BT) of each process.
 * 2. WT of the first process = 0.
 * 3. For the others: WT = previous WT + previous BT.
 * 4. TAT = WT + BT.
 * 5. Average WT = total WT / n. Average TAT = total TAT / n.
 * 6. Print the table and the averages.
 */

#include <stdio.h>

int main() {
    int n, i, bt[20], wt[20], tat[20];
    float tw = 0, tt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Burst time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
    }

    wt[0] = 0;
    for (i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    printf("\nProcess\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
        tw += wt[i];
        tt += tat[i];
    }

    printf("Average WT = %.2f\n", tw / n);
    printf("Average TAT = %.2f\n", tt / n);

    return 0;
}
