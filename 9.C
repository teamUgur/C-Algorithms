#include <stdio.h>

int factorial(int n) {
    if (n == 1) return 1;
    return n * factorial(n-1);
}

int main() {

    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int res = 1;
    for (int i = 1; i <= num; i++) {
        res *= i;
    }

    printf("Factorial of %d is: %d", num, res);
    printf("Factorial of %d is: %d", factorial(num), res);
}

