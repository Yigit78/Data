#include <stdio.h>

#define MAX 100

int heap[MAX];
int size = 0;

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void insertMinHeap(int value) {
    int i = size++;
    heap[i] = value;

    while (i != 0 && heap[(i - 1) / 2] > heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void heapifyMin(int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] < heap[smallest])
        smallest = left;
    if (right < size && heap[right] < heap[smallest])
        smallest = right;

    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        heapifyMin(smallest);
    }
}

int extractMin() {
    if (size <= 0) return -1;

    int root = heap[0];
    heap[0] = heap[--size];
    heapifyMin(0);

    return root;
}

void printHeap() {
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    insertMinHeap(10);
    insertMinHeap(5);
    insertMinHeap(20);
    insertMinHeap(2);

    printHeap();
    printf("Min: %d\n", extractMin());
    printHeap();

    return 0;
}
