/*
 * Assignment 9 (i): Page Replacement - First In First Out (FIFO)
 *
 * Algorithm:
 * 1. Take the reference string and the number of frames.
 * 2. For each page, check whether it is already in a frame. If yes, it is a hit.
 * 3. If not, it is a fault. Put the page in the next frame in FIFO order, replacing the oldest page.
 * 4. Move the FIFO pointer to the next frame.
 * 5. Count the faults and hits.
 */

#include <stdio.h>

int main() {
    int ref[50], fr[10];
    int n, f, i, j, hit, next = 0, faults = 0;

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
            fr[next] = ref[i];
            next = (next + 1) % f;
            faults++;
        }
    }

    printf("Total page faults = %d\n", faults);
    printf("Total page hits = %d\n", n - faults);

    return 0;
}
