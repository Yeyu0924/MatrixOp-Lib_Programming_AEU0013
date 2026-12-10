#include "../matrix_op.h"

/* 3x3 標準矩陣乘法: C = A * B */
void mat_mult(const double A[SIZE][SIZE], const double B[SIZE][SIZE], double C[SIZE][SIZE]) {
    double temp[SIZE][SIZE] = {0.0};

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            for (int k = 0; k < SIZE; k++) {
                temp[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            C[i][j] = temp[i][j];
        }
    }
}