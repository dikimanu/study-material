/*
 * Assignment 6: Dining Philosophers Problem Using Semaphores
 *
 * Algorithm:
 * 1. Read the number of philosophers N. Create N semaphores for the chopsticks (initial value 1) and room (initial value N-1).
 * 2. Create N threads, one per philosopher.
 * 3. Each philosopher: think, then wait(room), wait(left), wait(right).
 * 4. Eat.
 * 5. post(left), post(right), post(room).
 * 6. Join all threads and destroy the semaphores.
 */

#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

int N;
sem_t *chopstick;
sem_t room;

void *philosopher(void *num) {
    int id = *(int *)num;
    printf("Philosopher %d is thinking\n", id);
    sem_wait(&room);
    sem_wait(&chopstick[id]);
    sem_wait(&chopstick[(id + 1) % N]);
    printf("Philosopher %d is eating\n", id);
    sleep(1);
    printf("Philosopher %d finished eating\n", id);
    sem_post(&chopstick[(id + 1) % N]);
    sem_post(&chopstick[id]);
    sem_post(&room);
    return NULL;
}

int main() {
    int i;
    printf("Enter number of philosophers: ");
    scanf("%d", &N);
    if (N < 2) {
        printf("At least 2 philosophers are needed\n");
        return 1;
    }

    pthread_t *t = malloc(N * sizeof(pthread_t));
    int *id = malloc(N * sizeof(int));
    chopstick = malloc(N * sizeof(sem_t));

    sem_init(&room, 0, N - 1);
    for (i = 0; i < N; i++) sem_init(&chopstick[i], 0, 1);

    for (i = 0; i < N; i++) {
        id[i] = i;
        pthread_create(&t[i], NULL, philosopher, &id[i]);
    }

    for (i = 0; i < N; i++) pthread_join(t[i], NULL);
    for (i = 0; i < N; i++) sem_destroy(&chopstick[i]);
    sem_destroy(&room);

    free(t);
    free(id);
    free(chopstick);

    return 0;
}
