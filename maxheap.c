#include <stdio.h>

#define MAX 100

int heap[MAX];
int size = 0;

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void insertMaxHeap(int value) {
    int i = size++;
    heap[i] = value;

    while (i != 0 && heap[(i - 1) / 2] < heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void heapifyMax(int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] > heap[largest])
        largest = left;
    if (right < size && heap[right] > heap[largest])
        largest = right;

    if (largest != i) {
        swap(&heap[i], &heap[largest]);
        heapifyMax(largest);
    }
}

int extractMax() {
    if (size <= 0) return -1;

    int root = heap[0];
    heap[0] = heap[--size];
    heapifyMax(0);

    return root;
}

void printHeap() {
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    insertMaxHeap(10);
    insertMaxHeap(5);
    insertMaxHeap(20);
    insertMaxHeap(2);

    printHeap();
    printf("Max: %d\n", extractMax());
    printHeap();

    return 0;
}
