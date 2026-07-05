#include <stdio.h>

int main() {

    int n;
    printf("Size of array: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter digit #%d: ", i+1);
        scanf("%d", &arr[i]);
    }

    int revArr[n];
    for (int i = 0; i < n; i++) {
        revArr[i] = arr[n-i-1];
    }

    printf("General: Array\n");
    for (int i = 0; i < n; i++) {
        printf("%d, ", arr[i]);
    }

    printf("Reversed: Array\n");
    for (int i = 0; i < n; i++) {
        printf("%d, ", revArr[i]);
    }
}