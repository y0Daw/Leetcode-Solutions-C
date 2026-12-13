/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

 #define SIZE 10007
 typedef struct node{
    int num;
    int freq;
    struct node *next;
 }node;

 unsigned int hash(int num)
 {
    return (unsigned int)(num < 0 ? -(long long)num : num) % SIZE;
 }

 int compare(const void *a, const void *b)
 {
    node *n1 = *(node **)a;
    node *n2 = *(node **)b;

    return n2->freq - n1->freq;
 }

int* topKFrequent(int* nums, int numsSize, int k, int* returnSize) {
    
    node *table[SIZE] = {NULL};

    for(int i = 0; i < numsSize; i++)
    {
        unsigned int index = hash(nums[i]);

        node *temp = table[index];

        while(temp != NULL)
        {
            if(temp->num == nums[i])
            {
                temp->freq++;
                break;
            }
            temp = temp->next;
        }

        if(temp == NULL)
        {
            node *new = malloc(sizeof(node));
            
            new->num = nums[i];
            new->freq = 1;
            new->next = table[index];

            table[index] = new;
        }
    }

    node **arr = malloc(numsSize * sizeof(node *));
    int count = 0;

    for(int i = 0; i < SIZE; i++)
    {
        node *temp = table[i];

        while(temp != NULL){
            arr[count++] = temp;
            temp = temp->next;
        }
    }

    qsort(arr, count, sizeof(node *), compare);

    int *res = malloc(k * sizeof(int));
    
    for(int i = 0; i < k; i++)
    {
        res[i] = arr[i]->num;
    }
    *returnSize = k;

    for(int i = 0; i < SIZE; i++)
    {
        node *temp = table[i];

        while(temp != NULL)
        {
            node *del = temp;
            temp = temp->next;
            free(del);
        }
    }

    free(arr);

    return res;
}