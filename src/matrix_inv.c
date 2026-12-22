#include "../matrix_op.h"

/* 3x3 inverse: inv = adj / det.
   Returns 0 on success; returns -1 when the determinant is 0 (not invertible). */
int mat_inv_3x3(const double A[SIZE][SIZE], double inv[SIZE][SIZE]) {
    double det = mat_det_3x3(A);
    if (det == 0.0) {
        return -1;
    }

    double adj[SIZE][SIZE];
    mat_adj_3x3(A, adj);

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            inv[i][j] = adj[i][j] / det;
        }
    }
    return 0;
}