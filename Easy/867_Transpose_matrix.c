int** transpose(int** matrix, int matrixSize, int* matrixColSize, int* returnSize, int** returnColumnSizes) {

    int **res = malloc(matrixColSize[0] * sizeof(int *));

    *returnColumnSizes = malloc(matrixColSize[0] * sizeof(int));

    for(int i = 0; i < matrixColSize[0]; i++)
    {
        res[i] = malloc(matrixSize * sizeof(int));
        (*returnColumnSizes)[i] = matrixSize;
    }

    for(int i = 0; i < matrixSize; i++)
    {
        for(int j = 0; j < matrixColSize[0]; j++)
        {
             res[j][i] = matrix[i][j];
        }
    }       

    *returnSize = matrixColSize[0];
    return res;
}