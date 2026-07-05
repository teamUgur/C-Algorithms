#include <stdio.h>
#include <stdlib.h>

int main() {

    int n;
    printf("Enter the size: ");
    scanf("%d", &n);

    int *ptr1, size;
    size = n * sizeof(*ptr1);
    ptr1 = malloc(size);

    for (int i = 0; i < n; ++i) {
        printf("ENTER the digit #%d: ", i+1);
        scanf("%d", &ptr1[i]);
    }

    printf("YOUR Array: ");
    for (int j = 0; j < n; ++j) {
        printf("%d, ", ptr1[j]);
    }

    free(ptr1);
    ptr1 = NULL;
}