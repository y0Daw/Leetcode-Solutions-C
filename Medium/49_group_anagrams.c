/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

#define SIZE 10007
typedef struct node
{
    int freq[26];
    int groupIndex;
    struct node *next;
}Node;

unsigned int hash(int freq[])
{
    unsigned int h = 0;

    for(int i = 0; i < 26; i++)
        h = h * 31 + freq[i];

    return h % SIZE;
}

char*** groupAnagrams(char** strs, int strsSize, int* returnSize, int** returnColumnSizes) {
    
    char ***res = malloc(strsSize *sizeof(char **));
    *returnColumnSizes = calloc(strsSize, sizeof(int));

    Node *table[SIZE] = {NULL};

    int groups = 0;

    for(int i = 0; i < strsSize; i++)
    {
        int freq[26] = {0};

        for(int j = 0; strs[i][j] != '\0'; j++)
            freq[strs[i][j] - 'a']++;
        
        unsigned int index = hash(freq);

        Node *temp = table[index];

        while(temp != NULL)
        {
            if(memcmp(temp->freq, freq, sizeof(freq)) == 0)
                break;

            temp = temp->next;
        }

        if(temp == NULL)
        {
            temp = malloc(sizeof(Node));

            memcpy(temp->freq, freq, sizeof(freq));

            temp->groupIndex = groups;
            temp->next = table[index];
            table[index] = temp;

            res[groups] = malloc(strsSize * sizeof(char *));
            groups++;
        }

        int k = temp->groupIndex;

        res[k][(*returnColumnSizes)[k]++] = strs[i];
    }
    *returnSize = groups;

    for(int i = 0; i < SIZE; i++)
    {
        Node *temp = table[i];

        while(temp != NULL)
        {
            Node *del = temp;
            temp = temp->next;
            free(del);
        }
    }
    return res;
}