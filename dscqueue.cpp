// Priority queue using array in descending order 

#include <stdio.h>

#define MAX 100
int pq[MAX], size = 0;

void insert(int val) {
    int i = size;
    while (i > 0 && pq[i - 1] < val) {
    pq[i] = pq[i - 1];
    i--;
    }
pq[i] = val;
size++;
}

int del() {
    int val = pq[0];
    for (int i = 0; i < size - 1; i++)
    pq[i] = pq[i + 1];
    size--;
    return val;
}

int main() {
    insert(30);
    insert(10);
    insert(20);
    insert(5);

    printf("Queue: ");
    for (int i = 0; i < size; i++)
    printf("%d ", pq[i]);

    printf("\nDeleted: %d", del());  
    return 0;
}   
