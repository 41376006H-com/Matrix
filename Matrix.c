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


void MatrixDet2X2(float* matrixa, float* result){
    // Calculate the determinant of a 2x2 matrix
    result[0] = matrixa[0] * matrixa[3] - matrixa[1] * matrixa[2];
}

void MatrixDet3X3(float* matrixa, float* result){
    // Calculate the determinant of a 3x3 matrix
    result[0] = matrixa[0] * (matrixa[4] * matrixa[8] - matrixa[5] * matrixa[7]) -
                matrixa[1] * (matrixa[3] * matrixa[8] - matrixa[5] * matrixa[6]) +
                matrixa[2] * (matrixa[3] * matrixa[7] - matrixa[4] * matrixa[6]);
}

void MatrixAdjoint3X3(float* matrixa, float* result){
    // Calculate the adjoint of a 3x3 matrix
    result[0] =  (matrixa[4] * matrixa[8] - matrixa[5] * matrixa[7]);
    result[1] = -(matrixa[1] * matrixa[8] - matrixa[2] * matrixa[7]);
    result[2] =  (matrixa[1] * matrixa[5] - matrixa[2] * matrixa[4]);
    result[3] = -(matrixa[3] * matrixa[8] - matrixa[5] * matrixa[6]);
    result[4] =  (matrixa[0] * matrixa[8] - matrixa[2] * matrixa[6]);
    result[5] = -(matrixa[0] * matrixa[5] - matrixa[2] * matrixa[3]);
    result[6] =  (matrixa[3] * matrixa[7] - matrixa[4] * matrixa[6]);
    result[7] = -(matrixa[0] * matrixa[7] - matrixa[1] * matrixa[6]);
    result[8] =  (matrixa[0] * matrixa[4] - matrixa[1] * matrixa[3]);
}

void MatrixInverse3X3(float* matrixa, float* result){
    // Calculate the inverse of a 3x3 matrix
    float det;
    MatrixDet3X3(matrixa, &det);
    if(det == 0){
        printf("Matrix is singular and cannot be inverted.\n");
        return;
    }
    float adj[9];
    MatrixAdjoint3X3(matrixa, adj);
    for(int i = 0; i < 9; i++){
        result[i] = adj[i] / det;
    }
}

/*
 * MatrixPseudoInverse3X3: Moore-Penrose pseudo-inverse of a 3x3 matrix
 * with full rank, computed as A^+ = (A^T * A)^-1 * A^T.
 * For an invertible square matrix this equals the ordinary inverse.
 * Note: if A is singular, A^T*A is also singular and MatrixInverse3X3
 * will report the error and leave the result untouched.
 */
void MatrixPseudoInverse3X3(float* matrixa, float* result){
    float at[9];       /* A^T */
    float ata[9];      /* A^T * A */
    float ataInv[9];   /* (A^T * A)^-1 */

    MatrixTranspose(matrixa, at);
    MatrixMultiplication(at, matrixa, ata);
    MatrixInverse3X3(ata, ataInv);
    MatrixMultiplication(ataInv, at, result);
}
