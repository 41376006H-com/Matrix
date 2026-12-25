#include <stdio.h>
#include "Matrix.h"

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