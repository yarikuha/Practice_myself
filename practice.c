#include<stdio.h>
#include"practice.h"
void MatrixPseudoInverse3x3(float* matrixA, float* result)
{
    float det;
    float adj[9];
    MatrixDet3x3(matrixA, &det);
    if(det != 0)
    {
        MatrixAdjoint3x3(matrixA, adj);
        for(int i = 0; i < 9; i++)
        {
            result[i] = adj[i] / det;
        }
    }
    else
    {
        // If the determinant is zero, we can compute the pseudo-inverse using the formula:
        // A^+ = (A^T * A)^-1 * A^T
        float transpose[9];
        float product[9];
        float inverse[9];

        MatrixTranspose(matrixA, transpose);
        MatrixMultiplication(transpose, matrixA, product);
        MatrixInverse3x3(product, inverse);
        MatrixMultiplication(inverse, transpose, result);
    }
}
void MatrixDet2x2(float* matrixA, float* result)
{
    *result = matrixA[0] * matrixA[3] - matrixA[1] * matrixA[2];
}
void MatrixElementWiseMultiplication(float* matrixA, float* matrixB, float* result)
{
    int i, j;
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            result[i*3+j] = matrixA[i*3+j] * matrixB[i*3+j];
        }
    }
}
#include <stdio.h>
#include"practice.h"
void MatrixMultiplication(float* matrixA, float* matrixB, float* result)
{
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            result[i * 3 + j] = 0;
            for (k = 0; k < 3; k++)
            {
                result[i * 3 + j] += matrixA[i * 3 + k] * matrixB[k * 3 + j];
            }
        }
    }
}
void MatrixTranspose(float* matrixA, float* result)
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
#include "practice.h"
void MatrixAddition(float* matrixA, float* matrixB, float* result)
{
    int i;
    for ( i = 0; i < 9; i++) {
        result[i] = matrixA[i] + matrixB[i];
    }
}
