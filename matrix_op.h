#ifndef MATRIX_OP_H
#define MATRIX_OP_H

#define SIZE 3

/* --- 1. Basic Operations (src/matrix_basic.c) --- */
void mat_add(const double A[SIZE][SIZE], const double B[SIZE][SIZE], double C[SIZE][SIZE]);
/* float* matrixAdd(float* A, float* B, int rows, int cols) */
void mat_elem_mult(const double A[SIZE][SIZE], const double B[SIZE][SIZE], double C[SIZE][SIZE]);
void mat_transpose(const double A[SIZE][SIZE], double T[SIZE][SIZE]);

/* --- 2. Linear Operations (src/matrix_linear.c) --- */
void mat_mult(const double A[SIZE][SIZE], const double B[SIZE][SIZE], double C[SIZE][SIZE]);

/* --- 3. Advanced Operations (src/matrix_advanced.c) --- */
double mat_det_2x2(double a, double b, double c, double d);
double mat_det_3x3(const double A[SIZE][SIZE]);
void mat_adj_3x3(const double A[SIZE][SIZE], double adj[SIZE][SIZE]);
/*double determinant_nn(float* matrix, int n);

/* --- 4. Inverse Operations (src/matrix_inv.c & src/matrix_pinv.c) --- */
// 回傳 0 代表成功；回傳 -1 代表行列式為 0（不可逆）
int mat_inv_3x3(const double A[SIZE][SIZE], double inv[SIZE][SIZE]);
int mat_pinv_3x3(const double A[SIZE][SIZE], double pinv[SIZE][SIZE]);

#endif