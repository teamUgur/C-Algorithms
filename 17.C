#include <stdio.h>
#include <string.h>

int main() {

    char str[30];

    printf("Enter str: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str);
    int revIndex = len;
    char revStr[len + 1];

    for (int i = 0; i < len; i++) {
        revStr[revIndex - 1] = str[i];
        revIndex--;
    }

    revStr[len] = '\0';

    if (strcmp(str, revStr) == 0) {
        printf("%s is a palindrome\n", str);
    } else {
        printf("%s is NOT a palindrome\n", str);
    }

}