#include <stdio.h>

int firstNum;
int secondNum;

int main() {
    printf("Type 2 numbers to sum: \n");
    scanf("%d %d", &firstNum, &secondNum);
    int sum = firstNum + secondNum;
    printf("Your number is: %d\n", sum);
}



