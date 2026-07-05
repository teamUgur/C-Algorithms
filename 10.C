#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {

    char num[20];
    int result = 0;
    printf("Enter a binary number: ");
    scanf("%19s", num);

    int len = strlen(num);

    for (int i = 0; i < len; i++) {

        int power = len - i -1;

        if (num[i] != '0' && num[i] != '1') {
            printf("It is not a binary number! %c", num[i]);
            break;
        }

        if (num[i] == '0') {
            continue;
        } else {
            result += pow(2, power);
        }

    }

    printf("Decimal number is: %d", result);
}