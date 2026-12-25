#include <stdio.h>
#include "Matrix.h"

void MatrixDet2X2(float* matrixa, float* result){
    // Calculate the determinant of a 2x2 matrix
    result[0] = matrixa[0] * matrixa[3] - matrixa[1] * matrixa[2];
}