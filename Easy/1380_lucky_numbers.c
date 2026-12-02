
/**
 * Note: The returned array must be malloced,
 * assume caller calls free().
 */
int* luckyNumbers(int** matrix, int matrixSize,
                  int* matrixColSize, int* returnSize)
{
    int *res = malloc(matrixSize * sizeof(int));
    int *colIndex = malloc(matrixSize * sizeof(int));
    int index = 0;

    // Pass 1: Find minimum in every row
    for(int i = 0; i < matrixSize; i++)
    {
        int min = matrix[i][0];
        colIndex[i] = 0;

        for(int j = 1; j < matrixColSize[i]; j++)
        {
            if(matrix[i][j] < min)
            {
                min = matrix[i][j];
                colIndex[i] = j;
            }
        }

        res[i] = min;
    }

    // Pass 2: Check whether row minimum is column maximum
    for(int i = 0; i < matrixSize; i++)
    {
        int flag = 1;
        int col = colIndex[i];

        for(int j = 0; j < matrixSize; j++)
        {
            if(res[i] < matrix[j][col])
            {
                flag = 0;
                break;
            }
        }

        if(flag)
        {
            res[index++] = res[i];
        }
    }

    free(colIndex);

    *returnSize = index;
    return res;
}
