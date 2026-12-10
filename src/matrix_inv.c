#include <math.h>
#include "../matrix_op.h"

/* 4. 3x3 反矩陣: A^(-1) = (1 / Det(A)) * adj(A) */
int mat_inv_3x3(const double A[SIZE][SIZE], double inv[SIZE][SIZE]) {
    double det = mat_det_3x3(A);

    // 判斷行列式是否為 0（考慮浮點數誤差）
    if (fabs(det) < 1e-12) {
        return -1; // 奇異矩陣，無反矩陣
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