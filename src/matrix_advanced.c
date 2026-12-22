#include "../matrix_op.h"

/* 2x2 determinant: ad - bc */
double mat_det_2x2(double a, double b, double c, double d) {
    return a * d - b * c;
}

/* 3x3 determinant: cofactor expansion along the first row */
double mat_det_3x3(const double A[SIZE][SIZE]) {
    return A[0][0] * mat_det_2x2(A[1][1], A[1][2], A[2][1], A[2][2])
         - A[0][1] * mat_det_2x2(A[1][0], A[1][2], A[2][0], A[2][2])
         + A[0][2] * mat_det_2x2(A[1][0], A[1][1], A[2][0], A[2][1]);
}

/* 3x3 adjugate (adjoint): transpose of the cofactor matrix */
void mat_adj_3x3(const double A[SIZE][SIZE], double adj[SIZE][SIZE]) {
    double cof[SIZE][SIZE];

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            /* build the 2x2 minor by skipping row i and column j */
            double minor[2][2];
            int r = 0;
            for (int k = 0; k < SIZE; k++) {
                if (k == i) continue;
                int c = 0;
                for (int l = 0; l < SIZE; l++) {
                    if (l == j) continue;
                    minor[r][c] = A[k][l];
                    c++;
                }
                r++;
            }
            int sign = ((i + j) % 2 == 0) ? 1 : -1;
            cof[i][j] = sign * mat_det_2x2(minor[0][0], minor[0][1], minor[1][0], minor[1][1]);
        }
    }

    /* adjugate = transpose of the cofactor matrix */
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            adj[i][j] = cof[j][i];
        }
    }
}