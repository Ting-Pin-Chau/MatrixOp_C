#include <stdio.h>
#include "matrixOp.h"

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
