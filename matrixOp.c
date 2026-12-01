void MatrixMultiplication(float* matrixA, float* matrixB, float* result){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            result[i*3 + j] = 0;
            for(int k = 0; k < 3; k++){
                result[i*3 + j] += matrixA[i*3 + k] * matrixB[k*3 + j];
            }
        }
    }
}