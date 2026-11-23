/*
 * Assignment 9 (ii): Page Replacement - Least Recently Used (LRU)
 *
 * Algorithm:
 * 1. Take the reference string and the number of frames.
 * 2. For each page, check whether it is in a frame. If yes, it is a hit, and update its last-used time.
 * 3. If not, it is a fault. If a frame is empty, use it.
 * 4. If all frames are full, replace the page with the smallest last-used time.
 * 5. Store the new page and its time.
 * 6. Count the faults and hits.
 */

#include <stdio.h>

int main() {
    int ref[50], fr[10], last[10];
    int n, f, i, j, hit, pos, faults = 0;

    printf("Enter number of pages in reference string: ");
    scanf("%d", &n);
    printf("Enter the reference string: ");
    for (i = 0; i < n; i++) scanf("%d", &ref[i]);
    printf("Enter number of frames: ");
    scanf("%d", &f);

    for (j = 0; j < f; j++) { fr[j] = -1; last[j] = 0; }

    for (i = 0; i < n; i++) {
        hit = 0;
        for (j = 0; j < f; j++)
            if (fr[j] == ref[i]) { hit = 1; last[j] = i + 1; break; }

        if (!hit) {
            pos = -1;
            for (j = 0; j < f; j++)
                if (fr[j] == -1) { pos = j; break; }

            if (pos == -1) {
                pos = 0;
                for (j = 1; j < f; j++)
                    if (last[j] < last[pos]) pos = j;
            }
            fr[pos] = ref[i];
            last[pos] = i + 1;
            faults++;
        }
    }

    printf("Total page faults = %d\n", faults);
    printf("Total page hits = %d\n", n - faults);

    return 0;
}
