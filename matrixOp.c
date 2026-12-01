#include"matrixOp.h"
#include <stdio.h>
int main()
{
    float matrixA[9] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    float result;
    MatrixDet3x3(matrixA, &result);
    printf("Determinant: %f\n", result);
    return 0;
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