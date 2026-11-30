#include <stdio.h>
#include <stdlib.h>


#include <stdio.h>

int main() {
    int matrix[6][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9,  10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };

    printf("2D Array Elements (6 rows x 4 columns):\n");
    for (int row = 0; row < 6; row++) {
        for (int col = 0; col < 4; col++) {
            printf("%4d", matrix[row][col]);
        }
        printf("\n");
    }

    return 0;
}
