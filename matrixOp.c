#include <stdio.h>
#include "matrixOp.h"

void Matrixtranspose(float* matrixA, float* result)
{
    result[0] = matrixA[0];
    result[1] = matrixA[3];
    result[2] = matrixA[6];
    result[3] = matrixA[1];
    result[4] = matrixA[4];
    result[5] = matrixA[7];
    result[6] = matrixA[2];
    result[7] = matrixA[5];
    result[8] = matrixA[8];
}
void MatrixAddition(float* matrixA, float* matrixB, float* result){
    int i;
    for (i = 0; i < 9; i++){
        result[i] = matrixA[i] + matrixB[i];
    }
}
void MatrixMultiplication(float* matrixA, float* matrixB, float* result){
    int i, j, k;
    for (i = 0; i < 3; i++){
        for (j = 0; j < 3; j++){
            result[i * 3 + j] = 0;
            for (k = 0; k < 3; k++){
                result[i * 3 + j] += matrixA[i * 3 + k] * matrixB[k * 3 + j];
            }
        }
    }
}
void MatrixElementwiseMultiplication(float* matrixA, float* matrixB, float* result)
{
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            result[i * 3 + j] = matrixA[i * 3 + j] * matrixB[i * 3 + j];
        }
    }
}
