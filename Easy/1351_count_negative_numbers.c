int countNegatives(int** grid, int gridSize, int* gridColSize)
{
    int count = 0;
    int i = gridSize - 1;
    int j = 0;

    while(i >= 0 && j < gridColSize[0])
    {
        if(grid[i][j] < 0)
        {
            count += gridColSize[0] - j;
            i--;
        }
        else
        {
            j++;
        }
    }

    return count;
}