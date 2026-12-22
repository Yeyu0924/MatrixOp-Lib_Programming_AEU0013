#include "../matrix_op.h"

/* 3x3 pseudo-inverse.
   Per the header convention: when det != 0 the pseudo-inverse equals the
   ordinary inverse; when det == 0 (singular) returns -1. */
int mat_pinv_3x3(const double A[SIZE][SIZE], double pinv[SIZE][SIZE]) {
    return mat_inv_3x3(A, pinv);
}