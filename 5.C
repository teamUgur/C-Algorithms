#include <stdio.h>

int time;
float principal;
float rate;
float result;
float newBody;

int main() {

    printf("Enter Principal (amount): ");
    scanf("%f", &principal);
    printf("Enter Time: ");
    scanf("%d", &time);
    printf("Enter Rate: ");
    scanf("%f", &rate);

    while (time > 0) {
        newBody = principal * (rate * 0.01);
        principal = principal + newBody;
        result += newBody;
        time--;
    }

    printf("Final Result: %f", result);
}