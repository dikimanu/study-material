/*
 * Assignment 9 (iii): Page Replacement - Optimal Page Replacement
 *
 * Algorithm:
 * 1. Take the reference string and the number of frames.
 * 2. For each page, check whether it is in a frame. If yes, it is a hit.
 * 3. If not, it is a fault. If a frame is empty, use it.
 * 4. If all frames are full, for each page in a frame, look ahead in the reference string to find its next use.
 * 5. Replace the page whose next use is farthest (or never).
 * 6. Count the faults and hits.
 */

#include <stdio.h>

int main() {
    int ref[50], fr[10];
    int n, f, i, j, k, m, hit, pos, far, nu, faults = 0;

    printf("Enter number of pages in reference string: ");
    scanf("%d", &n);
    printf("Enter the reference string: ");
    for (i = 0; i < n; i++) scanf("%d", &ref[i]);
    printf("Enter number of frames: ");
    scanf("%d", &f);

    for (j = 0; j < f; j++) fr[j] = -1;

    for (i = 0; i < n; i++) {
        hit = 0;
        for (j = 0; j < f; j++)
            if (fr[j] == ref[i]) hit = 1;

        if (!hit) {
            pos = -1;
            for (j = 0; j < f; j++)
                if (fr[j] == -1) { pos = j; break; }

            if (pos == -1) {
                far = -1;
                for (k = 0; k < f; k++) {
                    nu = n; /* n means never used again */
                    for (m = i + 1; m < n; m++)
                        if (fr[k] == ref[m]) { nu = m; break; }
                    if (nu > far) { far = nu; pos = k; }
                }
            }
            fr[pos] = ref[i];
            faults++;
        }
    }

    printf("Total page faults = %d\n", faults);
    printf("Total page hits = %d\n", n - faults);

    return 0;
}
