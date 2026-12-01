#include <stdio.h>
#include"matrixOp.h"
void MatrixInverse2x2(float* matrixA, float* result){
    float determinant = matrixA[0] * matrixA[3] - matrixA[1] * matrixA[2];

    if (determinant == 0) {
        printf("Matrix is singular and cannot be inverted.\n");
        return;
    }

    result[0] = matrixA[3] / determinant;
    result[1] = -matrixA[1] / determinant;
    result[2] = -matrixA[2] / determinant;
    result[3] = matrixA[0] / determinant;
}