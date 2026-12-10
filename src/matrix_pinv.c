#include "../matrix_op.h"

int mat_pinv_3x3(const double A[SIZE][SIZE], double pinvA[SIZE][SIZE]) {
    double At[SIZE][SIZE];
    double AtA[SIZE][SIZE];
    double invAtA[SIZE][SIZE];

    mat_transpose(A, At);
    mat_mult(At, A, AtA);
    if (mat_inv_3x3(AtA, invAtA) != 0) {
        return -1;
    }
    mat_mult(invAtA, At, pinvA);
    return 0;
}
