#include <stdio.h>

int main() {

    int matrixA [4][4]= {
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {3, 3, 3, 3},
        {4, 4, 4, 4}
    };

    int row;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            row++;
            if (row % 4 == 0) {
                printf("%d\n", matrixA[j][i]);
                continue;
            }
            printf("%d ", matrixA[j][i]);
        }
    }

}