#include<stdio.h>
#include"practice.h"
void MatrixInverse3x3(float* matrixA, float* result)
{
    int i;
    float det;
    MatrixDet3x3(matrixA, &det);
    if(det == 0)
    {
        printf("Matrix is singular and cannot be inverted.\n");
        return;
    }
    float adj[9];
    MatrixAdjoint3x3(matrixA, adj);
    for( i = 0; i < 9; i++)
    {
        result[i] = adj[i] / det;
    }
}