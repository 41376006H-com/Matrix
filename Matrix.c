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