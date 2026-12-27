#include <stdio.h>

int main() {
    int arr[100];
    int n, i;

    printf("Kitne numbers doge? (1 se 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("1 se 100 ke beech likho");
        return 0;
    }

    printf("%d numbers enter karo:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Aapke numbers: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
