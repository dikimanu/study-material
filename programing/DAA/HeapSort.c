/*
Experiment No. 4: Heap Sort

Aim:
Program to implement Heap sort.

Objective:
To write a C program to perform Heap sort using the divide and conquer technique.

Theory:
A max (min) heap is a complete binary tree with the property that the value at each node is
at least as large as (as small as) the values at its children (if they exist). Call this
property the heap property.

Algorithm:
Step 1: Start the process.
Step 2: Declare the required variables and array.
Step 3: Read the number of elements and enter the array elements.
Step 4: Build a Max Heap from the given array.
Step 5: Swap the root element with the last element and reduce the heap size.
Step 6: Apply maxheapify() to maintain the Max Heap.
Step 7: Repeat Steps 5 and 6 until the array is completely sorted.
Step 8: Display the sorted array.
Step 9: Stop the process.
*/

/*
Program for Heapsort*/
#include <stdio.h>
#include <stdlib.h>
void maxheapify(int *, int, int);
void heapsort(int *, int);
int main()
{
    int i, *a, n;
    printf("\nEnter number of elements: ");
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    if (a == NULL)
    {
        printf("\nMemory allocation failed.");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        printf("\nEnter element in a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    heapsort(a, n);
    printf("\nSorted array is: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    free(a);
    return 0;
}
void heapsort (int *a, int n)
{
    int i, temp;
    /*Build max heap */
    for (i = n / 2 - 1; i >= 0; i--)
    {
        maxheapify(a, n, i);
    }
    /*Heap sort */
    for (i = n - 1; i > 0; i--)
    {
        /*Swap root (maximum element) with last element */
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;
        /*Restore max heap */
        maxheapify(a, i, 0);
    }
}
void maxheapify(int *a, int n, int i)
{
    int largest, l, r, temp;
    largest = i;
    l = 2 * i + 1;
    r = 2 * i + 2;
    /*Check left child */
    if (l < n && a[l] > a[largest])
    {
        largest = l;
    }
    /*Check right child */
    if (r < n && a[r] > a[largest])
    {
        largest = r;
    }
    /*If largest is not the root */
    if (largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
        /*Recursively heapify the affected subtree */
        maxheapify(a, n, largest);
    }
}
