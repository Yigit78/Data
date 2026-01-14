#include <stdio.h>

int main() {
    int dizi[10] = {1, 2, 3, 4, 5};
    int elemanSayisi = 5;

    // Sondan silme
    elemanSayisi--;

    // Yazdýrma
    for (int i = 0; i < elemanSayisi; i++) {
        printf("%d ", dizi[i]);
    }

    return 0;
}

