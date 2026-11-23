/*
Experiment No. 2: Insertion Sort

Aim:
Program to implement Insertion Sort.

Objective:
To write a C program to sort a list of elements using the Insertion Sort technique.

Algorithm:
Step 1: Start the process.
Step 2: Declare the variables.
Step 3: Enter the elements.
Step 4: Assume the first element is already sorted.
Step 5: Compare the current element with previous elements.
Step 6: Shift larger elements to one position ahead.
Step 7: Insert the current element in its proper position.
Step 8: Display the sorted array.
Step 9: Stop the process.
*/

/*
Program for Insertion Sort
*/
#include<stdio.h>

int main ()
{
    int a[50], n, i, j, key;
    printf("Enter the limit: ");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=1;i<n;i++)
    {
        key=a[i];
        j=i-1;
        while(j>=0 && a[j]>key)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
    }
    printf("The Sorted Elements Are:\n");
    for(i=0;i<n;i++)
        printf("%d\n",a[i]);
    return 0;
}
