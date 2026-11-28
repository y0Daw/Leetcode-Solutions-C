//Flipping an Image

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int *reverse_array(int *arr, int col_size)
{
    int *res_arr = malloc(col_size * sizeof(int));

        for(int i = 0; i < col_size; i++)
        {
            if(arr[col_size - i - 1])
                res_arr[i] = 0;
            else
                res_arr[i] = 1;
        }
    return res_arr;
}

int** flipAndInvertImage(int** image, int imageSize, int* imageColSize, int* returnSize, int** returnColumnSizes) {
    *returnColumnSizes = malloc(imageSize * sizeof(int));

    int **res = malloc(imageSize * sizeof(int *));

    for(int i = 0; i < imageSize; i++)
        res[i] = reverse_array(image[i], imageColSize[i]);

    *returnSize = imageSize;
    for(int i = 0; i < imageSize; i++)
        (*returnColumnSizes)[i] = imageColSize[i];

    return res;
}
