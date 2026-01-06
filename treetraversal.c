#include <stdio.h>

#define MAX 100

int tree[MAX];
int n; // eleman sayısı

// Preorder Traversal (Root -> Left -> Right)
void preorder(int index) {
    if (index >= n || tree[index] == -1) return;

    printf("%d ", tree[index]);
    preorder(2 * index + 1);
    preorder(2 * index + 2);
}

// Inorder Traversal (Left -> Root -> Right)
void inorder(int index) {
    if (index >= n || tree[index] == -1) return;

    inorder(2 * index + 1);
    printf("%d ", tree[index]);
    inorder(2 * index + 2);
}

// Postorder Traversal (Left -> Right -> Root)
void postorder(int index) {
    if (index >= n || tree[index] == -1) return;

    postorder(2 * index + 1);
    postorder(2 * index + 2);
    printf("%d ", tree[index]);
}

int main() {
    printf("Eleman sayısını girin: ");
    scanf("%d", &n);

    printf("Düğümleri girin (eksik düğüm için -1 yazın):\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &tree[i]);

    printf("Preorder: ");
    preorder(0);
    printf("\n");

    printf("Inorder: ");
    inorder(0);
    printf("\n");

    printf("Postorder: ");
    postorder(0);
    printf("\n");

    return 0;
}
