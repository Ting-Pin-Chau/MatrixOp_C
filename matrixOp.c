#include "matrixOp.h"
#include <stdio.h>
void MatrixPseudoInverse3x3(float* matrixA, float* result){
    float det = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
                matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
                matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);

    if (det == 0) {
        // Handle the case where the determinant is zero (matrix is singular)
        // For simplicity, we can set the result to a zero matrix or handle it as needed
        for (int i = 0; i < 9; i++) {
            result[i] = 0;
        }
        return;
    }

    float invDet = 1.0f / det;

    result[0] = invDet * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]);
    result[1] = invDet * (matrixA[2] * matrixA[7] - matrixA[1] * matrixA[8]);
    result[2] = invDet * (matrixA[1] * matrixA[5] - matrixA[2] * matrixA[4]);
    result[3] = invDet * (matrixA[5] * matrixA[6] - matrixA[3] * matrixA[8]);
    result[4] = invDet * (matrixA[0] * matrixA[8] - matrixA[2] * matrixA[6]);
    result[5] = invDet * (matrixA[2] * matrixA[3] - matrixA[0] * matrixA[5]);
    result[6] = invDet * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);
    result[7] = invDet * (matrixA[1] * matrixA[6] - matrixA[0] * matrixA[7]);
    result[8] = invDet * (matrixA[0] * matrixA[4] - matrixA[1] * matrixA[3]);
}
