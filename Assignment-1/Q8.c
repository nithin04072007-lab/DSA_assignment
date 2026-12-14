/*
Write a program in C to find the sum of the right diagonals of a matrix.
Constraints:
max value is 100
The input size chosen by the user must satisfy 1 <= size <= max to avoid running into Segmentation Faults or stack overflows
*/

#include <stdio.h>

int main() {
    int size;
    if (scanf("%d", &size) != 1 || size < 1 || size > 100) {
        return 1;
    }

    int matrix[100][100];
    int sum = 0;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            scanf("%d", &matrix[i][j]);
            if (i + j == size - 1) {
                sum += matrix[i][j];
            }
        }
    }

    printf("%d\n", sum);

    return 0;
}
