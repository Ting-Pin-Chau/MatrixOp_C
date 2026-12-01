#include "matrixOp.h"
#include <stdio.h>
int main() {
    float matrixA[9] = {4, 7, 2, 3, 6, 1, 2, 5, 3};
    float result[9];

    MatrixInverse3x3(matrixA, result);

    printf("Inverse Matrix:\n");
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%f ", result[i * 3 + j]);
        }
        printf("\n");
    }

    return 0;
}
void MatrixInverse3x3(float* matrixA, float* result){
    float det = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
                matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
                matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);

    if (det == 0) {
        printf("Matrix is singular and cannot be inverted.\n");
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