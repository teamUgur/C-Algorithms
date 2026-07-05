#include <stdio.h>

int main() {
    int arr[] = {11, 22, 22, 33, 44, 44, 44, 55, 55};
    int len = sizeof(arr) / sizeof(arr[0]);

    int unique[len];
    int last = 0;
    int index = 0;

    for (int i = 0; i < len; i++) {
        if (i == 0) {
            last = arr[i];
            unique[index] = arr[i];
            index++;
            continue;
        }

        if (arr[i] == last) {
            continue;
        } else {
            unique[index] = arr[i];
            last = arr[i];
            index++;
        }

    }

    for (int i = 0; i < index; i++) {
        printf("%d ", unique[i]);
    }
}