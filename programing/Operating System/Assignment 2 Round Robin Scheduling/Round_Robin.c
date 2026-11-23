/*
 * Assignment 2: Round Robin Scheduling
 *
 * Algorithm:
 * 1. Read n, the burst times and the time quantum (q).
 * 2. Copy the burst times into a remaining-time array.
 * 3. Loop over all processes again and again. If remaining time > q: run for q, so t = t + q and remaining = remaining - q. Else: run to the end, so t = t + remaining, remaining = 0, and TAT = t.
 * 4. WT = TAT - BT.
 * 5. Stop when all remaining times are 0.
 * 6. Print WT and TAT, then the averages.
 */

#include <stdio.h>

int main() {
    int n, i, q, t = 0, done, bt[20], rem[20], wt[20], tat[20];
    float tw = 0, tt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Burst time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rem[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &q);

    while (1) {
        done = 1;
        for (i = 0; i < n; i++) {
            if (rem[i] > 0) {
                done = 0;
                if (rem[i] > q) {
                    t += q;
                    rem[i] -= q;
                } else {
                    t += rem[i];
                    rem[i] = 0;
                    tat[i] = t;
                    wt[i] = t - bt[i];
                }
            }
        }
        if (done) break;
    }

    printf("\nProcess\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
        tw += wt[i];
        tt += tat[i];
    }

    printf("Average WT = %.2f\n", tw / n);
    printf("Average TAT = %.2f\n", tt / n);

    return 0;
}
