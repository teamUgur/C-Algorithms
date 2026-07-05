#include <stdio.h>
#include <string.h>

int main() {
    char sign[5];
    float operandOne;
    float operandTwo;
    float result;

    printf("Enter an operator (+, -, *, /): ");
    fgets(sign, sizeof(sign), stdin);

    printf("Enter operand 1: ");
    scanf("%f", &operandOne);

    printf("Enter operand 2: ");
    scanf("%f", &operandTwo);

    if (strcmp(sign, "+")) {
        result = operandOne + operandTwo;
        printf("%f", result);
    } else if (strcmp(sign, "-")) {
        result = operandOne - operandTwo;
        printf("%f", result);
    } else if (strcmp(sign, "*")) {
        result = operandOne * operandTwo;
        printf("%f", result);
    } else if (strcmp(sign, "/")) {
        result = operandOne / operandTwo;
        printf("%f", result);
    }

}