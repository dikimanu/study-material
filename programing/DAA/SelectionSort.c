/*
Experiment No. 3: Selection Sort

Aim:
Program to implement Selection Sort.

Objective:
To write a C program to sort a list of elements using the Selection Sort technique.

Algorithm:
Step 1: Start the process.
Step 2: Declare the variables.
Step 3: Enter the array elements.
Step 4: Find the minimum element in the unsorted array.
Step 5: Swap it with the first unsorted element.
Step 6: Repeat the process until the array is sorted.
Step 7: Display the sorted array.
Step 8: Stop the process.
*/

/*
Program for Selection Sort
*/
#include<stdio.h>

int main()
{
    int a[50], n, i, j, min, temp;
    printf("Enter the limit: ");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=0;i<n-1;i++)
    {
        min=i;
        for(j=i+1;j<n; j++)
        {
            if(a[j]<a[min])
                min=j;
        }
        temp=a[i];
        a[i]=a[min];
        a[min]=temp;
    }
    printf("The Sorted Elements Are:\n");
    for(i=0;i<n;i++)
        printf("%d\n",a[i]);
    return 0;
}
