#include <stdio.h>

int main() {
    int target;
    int arr [] = { 2, 3, 4, 10, 40 };
    printf("Enter the target num: ");
    scanf("%d", &target);
    int len = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < len; i++) {
        if (arr[i] == target) {
            printf("Element is present at index: %d", i);
        }
    }
}