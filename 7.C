#include <stdio.h>

int main() {

    int one;
    int two;
    int three;

    printf("Enter the first num: ");
    scanf("%d", &one);
    printf("Enter the second num: ");
    scanf("%d", &two);
    printf("Enter the third num: ");
    scanf("%d", &three);

    if (one > two && one > three) {
        printf("Largest number is: %d", one);
    } else if (two > one && two > three) {
        printf("Largest number is: %d", two);
    } else {
        printf("Largest number is: %d", three);
    }
}