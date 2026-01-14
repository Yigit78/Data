#include <stdio.h>

int main() {
    int arr[10] = {10, 20, 30, 40, 50};
    int size = 5;     // kullanýlan eleman sayýsý
    int value = 60;   // eklenecek deðer

    arr[size] = value;   // sona ekleme
    size++;

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

