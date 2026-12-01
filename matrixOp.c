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
void MatrixDet2x2(float* matrixA, float* result)
{
    *result = matrixA[0] * matrixA[3] - matrixA[1] * matrixA[2];
}
void MatrixDet3x3(float* matrixA, float* result)
{
    float a = matrixA[0];
    float b = matrixA[1];
    float c = matrixA[2];
    float d = matrixA[3];
    float e = matrixA[4];
    float f = matrixA[5];
    float g = matrixA[6];
    float h = matrixA[7];
    float i = matrixA[8];

    *result = a * (e * i - f * h) - b * (d * i - f * g) + c * (d * h - e * g);
}
void MatrixAdj3x3(float* matrixA, float* result)
{
    float a = matrixA[0];
    float b = matrixA[1];
    float c = matrixA[2];
    float d = matrixA[3];
    float e = matrixA[4];
    float f = matrixA[5];
    float g = matrixA[6];
    float h = matrixA[7];
    float i = matrixA[8];

    result[0] = e * i - f * h;
    result[1] = c * h - b * i;
    result[2] = b * f - c * e;
    result[3] = f * g - d * i;
    result[4] = a * i - c * g;
    result[5] = c * d - a * f;
    result[6] = d * h - e * g;
    result[7] = b * g - a * h;
    result[8] = a * e - b * d;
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
void MatrixPseudoInverse3x3(float* matrixA, float* result){
    float det = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
                matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
                matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);

    if (det == 0) {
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
