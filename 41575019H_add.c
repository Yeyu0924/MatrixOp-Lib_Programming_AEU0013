#include <stddef.h>

void mat_add(int rows, int cols, const double *const *a,
             const double *const *b, double **result)
{
    if (rows <= 0 || cols <= 0 || a == NULL || b == NULL || result == NULL)
        return;

    for (int i = 0; i < rows; ++i)
    {
        if (a[i] == NULL || b[i] == NULL || result[i] == NULL)
            continue;

        for (int j = 0; j < cols; ++j)
            result[i][j] = a[i][j] + b[i][j];
    }
}
