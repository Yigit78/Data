#include <stdio.h>

struct Sparse {
    int row;
    int col;
    int value;
};

int main() {
    struct Sparse s[3] = {
        {0, 2, 3},
        {1, 1, 4},
        {2, 0, 5}
    };

    for(int i = 0; i < 3; i++) {
        printf("(%d, %d) = %d\n",
               s[i].row, s[i].col, s[i].value);
    }
    return 0;
}
