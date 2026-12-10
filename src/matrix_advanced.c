#include "../matrix_op.h"

/* 1. 2x2 行列式: a*d - b*c */
double mat_det_2x2(double a, double b, double c, double d) {
    return a * d - b * c;
}

/* 2. 3x3 行列式: 沿第一列展開並呼叫 mat_det_2x2 */
double mat_det_3x3(const double A[SIZE][SIZE]) {
    double c11 =  mat_det_2x2(A[1][1], A[1][2], A[2][1], A[2][2]);
    double c12 = -mat_det_2x2(A[1][0], A[1][2], A[2][0], A[2][2]);
    double c13 =  mat_det_2x2(A[1][0], A[1][1], A[2][0], A[2][1]);

    return A[0][0] * c11 + A[0][1] * c12 + A[0][2] * c13;
}

/* 3. 3x3 伴隨矩陣: 先求餘因子矩陣 (Cofactor Matrix)，再進行轉置 */
void mat_adj_3x3(const double A[SIZE][SIZE], double adj[SIZE][SIZE]) {
    double cof[SIZE][SIZE];

    // 第一列餘因子
    cof[0][0] =  mat_det_2x2(A[1][1], A[1][2], A[2][1], A[2][2]);
    cof[0][1] = -mat_det_2x2(A[1][0], A[1][2], A[2][0], A[2][2]);
    cof[0][2] =  mat_det_2x2(A[1][0], A[1][1], A[2][0], A[2][1]);

    // 第二列餘因子
    cof[1][0] = -mat_det_2x2(A[0][1], A[0][2], A[2][1], A[2][2]);
    cof[1][1] =  mat_det_2x2(A[0][0], A[0][2], A[2][0], A[2][2]);
    cof[1][2] = -mat_det_2x2(A[0][0], A[0][1], A[2][0], A[2][1]);

    // 第三列餘因子
    cof[2][0] =  mat_det_2x2(A[0][1], A[0][2], A[1][1], A[1][2]);
    cof[2][1] = -mat_det_2x2(A[0][0], A[0][2], A[1][0], A[1][2]);
    cof[2][2] =  mat_det_2x2(A[0][0], A[0][1], A[1][0], A[1][1]);

    // 轉置得到伴隨矩陣 adj(A) = cof^T
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            adj[i][j] = cof[j][i];
        }
    }
}