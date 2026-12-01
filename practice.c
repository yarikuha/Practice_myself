#include<stdio.h>
#include"practice.h"
void MatrixAdjoint3x3(float* matrixA, float* result)
{
    result[0] = matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7];
    result[1] = matrixA[2] * matrixA[7] - matrixA[1] * matrixA[8];
    result[2] = matrixA[1] * matrixA[5] - matrixA[2] * matrixA[4];
    result[3] = matrixA[5] * matrixA[6] - matrixA[3] * matrixA[8];
    result[4] = matrixA[0] * matrixA[8] - matrixA[2] * matrixA[6];
    result[5] = matrixA[2] * matrixA[3] - matrixA[0] * matrixA[5];
    result[6] = matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6];
    result[7] = matrixA[1] * matrixA[6] - matrixA[0] * matrixA[7];
    result[8] = matrixA[0] * matrixA[4] - matrixA[1] * matrixA[3];
}