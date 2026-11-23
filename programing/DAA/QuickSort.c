/*
Experiment No. 7: Quick Sort

Aim:
Program to implement Quick sort.

Objective:
To write a C program to perform Quick sort using the divide and conquer technique.

Theory:
Quick Sort divides the array according to the value of elements. It rearranges elements
of a given array A[0...n-1] to achieve its partition, where the elements before position
s are smaller than or equal to A[s] and all the elements after position s are greater
than or equal to A[s].

Algorithm:
Quick Sort
Step 1: Start the process.
Step 2: Declare the variables and the array to be sorted.
Step 3: Enter the list of elements using the get() function.
Step 4: Select a pivot element from the array (usually the first, last, middle, or a
        random element).
Step 5: Partition the array such that all elements smaller than the pivot are placed to
        its left and all elements greater than the pivot are placed to its right.
Step 6: Apply the Quick Sort function recursively to the left sub-array.
Step 7: Apply the Quick Sort function recursively to the right sub-array.
Step 8: Repeat the partitioning and recursive sorting until each sub-array contains only
        one or zero elements.
Step 9: Display the sorted array.
Step 10: Stop the process.
*/

// C program to sort an array using Quick Sort Algorithm //
#include <stdio.h>
void swap (int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int partition (int arr [], int low, int high) {

    // Initialize pivot to be the first element
    int p = arr[low];
    int i = low;
    int j = high;

    while (i < j) {

        // Find the first element greater than the pivot (from starting)
        while (arr[i] <= p && i <= high - 1) {
            i++;
        }

        // Find the first element smaller than the pivot (from last)
        while (arr[j] > p && j >= low + 1) {
            j--;
        }
        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[low], &arr[j]);
    return j;
}
void quickSort (int arr [], int low, int high) {
    if (low < high) {

        // call partition function to find Partition Index
        int pi = partition (arr, low, high);

        // Recursively call quickSort () for left and right
        // half based on Partition Index
        quickSort (arr, low, pi - 1);
        quickSort (arr, pi + 1, high);
    }
}
int main () {

    int arr [] = {4, 2, 5, 3, 1};
    int n = sizeof(arr) / sizeof (arr [0]);

    // calling quickSort () to sort the given array
    quickSort (arr, 0, n - 1);

    for (int i = 0; i < n; i++)
        printf ("%d ", arr[i]);

    return 0;
}
