#include <stdio.h>

int main() {
    int arr[10] = {10, 20, 30, 40, 50};
    int size = 5;     // kullanýlan eleman sayýsý
    int pos = 2;      // eklenecek indeks
    int value = 99;   // eklenecek deðer

    // Saða kaydýrma
    for (int i = size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    size++;

    // Yazdýrma
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

