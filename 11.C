#include <stdio.h>

int main() {

    int size;
    printf("How many items do you wanna to put: ");
    scanf("%d", &size);

    int arr[size];
    for (int i = 0; i < size; i++) {
        printf("Digit for item #%d: ", i+1);
        scanf("%d", &arr[i]);
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 0; i < size; i++) {
        if (min > arr[i]) {
            min = arr[i];
            continue;
        }
        if (max < arr[i]) {
            max = arr[i];
            continue;
        }
    }

    printf("Minimum element is: %d\nMaximum element is: %d", min, max);
}

