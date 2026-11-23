/*
Experiment No. 5: Linear Search

Aim:
Program to implement Linear Search.

Objective:
To write a C program to search an element using the Linear Search technique.

Algorithm:
Step 1: Start the process.
Step 2: Declare the variables.
Step 3: Enter the number of elements and array elements.
Step 4: Enter the element to be searched.
Step 5: Compare the search element with each array element.
Step 6: If found, display its position.
Step 7: Otherwise display "Element not found."
Step 8: Stop the process.
*/

/*
Program for Linear Search
*/
#include<stdio.h>

int main()
{
    int a[50], n, i, key, found=0;
    printf("Enter the limit: ");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("Enter the element to search: ");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            found=1;
            break;
        }
    }
    if(found)
        printf("Element found at position %d", i+1);
    else
        printf("Element not found.");
    return 0;
}
