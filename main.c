#include <stdio.h>
#include "matrix_op.h"

void print_matrix(const double M[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%8.4f ", M[i][j]);
        }
        printf("\n");
    }
}

int main() {
    double A[SIZE][SIZE] = {
        {1, 2, 3},
        {0, 1, 4},
        {5, 6, 0}
    };
    double B[SIZE][SIZE] = {
        {2, 0, 1},
        {1, 3, 2},
        {0, 1, 1}
    };
    double res[SIZE][SIZE];

    mat_elem_mult(A, B, res);
    printf("Elementwise Mult (A .* B):\n");
    print_matrix(res);

    mat_mult(A, B, res);
    printf("\nMatrix Mult (A * B):\n");
    print_matrix(res);

    if (mat_pinv_3x3(A, res) == 0) {
        printf("\nPseudo Inverse PInv(A):\n");
        print_matrix(res);
    }

    return 0;
}
