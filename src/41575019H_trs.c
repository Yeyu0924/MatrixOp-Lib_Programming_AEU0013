#include "../matrix_op.h"
#define SIZE 3

void mat_transpose(const double A[SIZE][SIZE], double T[SIZE][SIZE])
{
	for (int i = 0; i < SIZE; ++i) {
		for (int j = 0; j < SIZE; ++j) {
			T[j][i] = A[i][j];
		}
	}
}
