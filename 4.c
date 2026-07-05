#include <stdio.h>

int x;
int y;
int prev;

int main() {

    printf("Enter Value of x: ");
    scanf("%d", &x);
    printf("Enter Value of y: ");
    scanf("%d", &y);

    prev = x;
    x = y;
    y = prev;

    printf("After Swapping: x = %d, y = %d", x, y);
}