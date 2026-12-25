#include "Matrix.h"
#define MATRIX_SIZE 3

void MatrixTranspose(float* matrixa, float* result)
{
    int i, j;

    for (i = 0; i < MATRIX_SIZE; i++) {
        for (j = 0; j < MATRIX_SIZE; j++) {
            result[j * MATRIX_SIZE + i] = matrixa[i * MATRIX_SIZE + j];
        }
    }
}
