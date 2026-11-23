/*
Experiment No. 17: Travelling Salesman Problem

Aim:
Program to implement the Travelling Salesman Problem (TSP).

Objective:
To write a C program to find the minimum cost path for visiting all cities exactly once
and returning to the starting city using the nearest neighbor approach for the Travelling
Salesman Problem.

Theory:
The Travelling Salesman Problem (TSP) is one of the most well-known optimization problems
in computer science and operations research. The objective is to determine the shortest
possible route that visits every city exactly once and returns to the starting city. In
this program, the Nearest Neighbor (Greedy) Algorithm is used to solve the TSP. Starting
from the first city, the algorithm repeatedly selects the nearest unvisited city until all
cities have been visited. Finally, it returns to the starting city. Although this method
does not always guarantee the optimal solution, it provides a good approximation with
lower computational complexity.

Algorithm:
Step 1: Start the process.
Step 2: Declare the required variables, cost matrix, and visited array.
Step 3: Read the number of cities.
Step 4: Enter the cost matrix representing the distances between cities.
Step 5: Initialize all cities as unvisited.
Step 6: Select the starting city.
Step 7: Find the nearest unvisited city using the nearest neighbor technique.
Step 8: Mark the selected city as visited and add its travel cost to the total cost.
Step 9: Repeat Steps 7 and 8 until all cities are visited.
Step 10: Return to the starting city and add the final travel cost.
Step 11: Display the path travelled and the minimum cost.
Step 12: Stop the process.
*/

/*
Program for Travelling Salesman Problem
*/
#include <stdio.h>
int matrix [25][25], visited_cities [10], limit, cost = 0;
int tsp (int c)
{
    int count, nearest_city = 999;
    int minimum = 999, temp;
    for(count = 0; count < limit; count++)
    {
        if((matrix[c][count] != 0) && (visited_cities[count] == 0))
        {
            if(matrix[c][count] < minimum)
            {
                minimum = matrix[count][0] + matrix[c][count];
            }
            temp = matrix[c][count];
            nearest_city = count;
        }
    }
    if (minimum!= 999)
    {
        cost = cost + temp;
    }
    return nearest_city;
}
void minimum_cost(int city)
{
    int nearest_city;
    visited_cities[city] = 1;
    printf("%d ", city + 1);
    nearest_city = tsp(city);
    if(nearest_city == 999)
    {
        nearest_city = 0;
        printf("%d", nearest_city + 1);
        cost = cost + matrix[city][nearest_city];
        return;
    }
    minimum_cost(nearest_city);
}
int main()
{
    int i, j;
    printf("Enter Total Number of Cities:\t");
    scanf("%d", &limit);
    printf("\nEnter Cost Matrix\n");
    for(i = 0; i < limit; i++)
    {
        printf("\nEnter %d Elements in Row[%d]\n", limit, i + 1);
        for(j = 0; j < limit; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
        visited_cities[i] = 0;
    }
    printf("\nEntered Cost Matrix\n");
    for(i = 0; i < limit; i++)
    {
        printf("\n");
        for(j = 0; j < limit; j++)
        {
            printf("%d ", matrix[i][j]);
        }
    }
    printf("\n\nPath:\t");
    minimum_cost(0);
    printf("\n\nMinimum Cost: \t");
    printf("%d\n", cost);
    return 0;
}
