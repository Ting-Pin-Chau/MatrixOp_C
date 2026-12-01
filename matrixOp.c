#include <stdio.h>
#include"matrixOp.h"
int main() {
    float matrixA[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    float matrixB[9] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    float result[9];

    MatrixMultiplication(matrixA, matrixB, result);

    printf("Result of Matrix Multiplication:\n");
    int i, j;
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%f ", result[i*3 + j]);
        }
        printf("\n");
    }

    return 0;
}

void MatrixMultiplication(float* matrixA, float* matrixB, float* result){
    int i,j,k;
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            result[i*3 + j] = 0;
            for(k = 0; k < 3; k++){
                result[i*3 + j] += matrixA[i*3 + k] * matrixB[k*3 + j];
            }
        }
    }
}