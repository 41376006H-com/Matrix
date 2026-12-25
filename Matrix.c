#include <stdio.h>
#include "Matrix.h"

void MatrixMultiplication(float* matrixa, float* matrixb, float* result)
{
    // Assuming matrixa is of size m x n and matrixb is of size n x p
    // The result will be of size m x p
    int m = 3; // Number of rows in matrixa
    int n = 3; // Number of columns in matrixa and rows in matrixb
    int p = 3; // Number of columns in matrixb

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            result[i * p + j] = 0; // Initialize the result element to zero
            for (int k = 0; k < n; k++) {
                result[i * p + j] += matrixa[i * n + k] * matrixb[k * p + j];
            }
        }
    }
}