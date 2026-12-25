#include "Matrix.h"

#define MATRIX_SIZE 3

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