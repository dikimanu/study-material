/*
Experiment No. 1: Bubble Sort

Aim:
Program to implement Bubble Sort.

Objective:
To write a C program to sort a list of elements using the Bubble Sort technique.

Algorithm:
Step 1: Start the process.
Step 2: Declare the variables.
Step 3: Enter the number of elements and the array elements.
Step 4: Compare each adjacent pair of elements.
Step 5: Swap them if they are not in the correct order.
Step 6: Repeat the process for all passes until the array is sorted.
Step 7: Display the sorted array.
Step 8: Stop the process.
*/

/*
Program for Bubble Sort
*/
#include<stdio.h>

int main ()
{
    int a[50], n, i, j, temp;
    printf("Enter the limit: ");
    scanf("%d", &n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("The Sorted Elements Are:\n");
    for(i=0;i<n;i++)
        printf("%d\n",a[i]);
    return 0;
}
