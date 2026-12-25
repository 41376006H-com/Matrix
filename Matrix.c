#include "Matrix.h"
#include <stdio.h>

#define MATRIX_SIZE 3

/*
 * MatrixAdd: element-wise addition of two 3x3 matrices.
 *   result[row][col] = matrixa[row][col] + matrixb[row][col]
 * Matrices are passed as flat float pointers in row-major order:
 *   index = row * MATRIX_SIZE + col
 */
void MatrixAdd(float* matrixa, float* matrixb, float* result) {
    int row, col;
    for (row = 0; row < MATRIX_SIZE; row++) {
        for (col = 0; col < MATRIX_SIZE; col++) {
            result[row * MATRIX_SIZE + col] =
                matrixa[row * MATRIX_SIZE + col] + matrixb[row * MATRIX_SIZE + col];
        }
    }
}

/*
 * MatrixElementWiseMultiplication: element-wise multiplication of two 3x3 matrices.
 *   result[row][col] = matrixa[row][col] * matrixb[row][col]
 * Matrices are passed as flat float pointers in row-major order:
 *   index = row * MATRIX_SIZE + col
 */
void MatrixElementWiseMultiplication(float* matrixa, float* matrixb, float* result) {
    int row, col;
    for (row = 0; row < MATRIX_SIZE; row++) {
        for (col = 0; col < MATRIX_SIZE; col++) {
            result[row * MATRIX_SIZE + col] =
                matrixa[row * MATRIX_SIZE + col] * matrixb[row * MATRIX_SIZE + col];
        }
    }
}

void MatrixTranspose(float* matrixa, float* result)
{
    int i, j;

    for (i = 0; i < MATRIX_SIZE; i++) {
        for (j = 0; j < MATRIX_SIZE; j++) {
            result[j * MATRIX_SIZE + i] = matrixa[i * MATRIX_SIZE + j];
        }
    }
}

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
