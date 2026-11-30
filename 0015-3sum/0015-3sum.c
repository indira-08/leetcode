int compare(const void *a, const void *b)
{
    int x = *(int*)a;
    int y = *(int*)b;
    return (x > y) - (x < y);
}
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes)
{
    int **result = malloc(numsSize * numsSize * sizeof(int*));
    *returnColumnSizes = malloc(numsSize * numsSize * sizeof(int));
    *returnSize = 0;
    qsort(nums, numsSize, sizeof(int), compare);
    for(int i = 0; i < numsSize - 2; i++)
    {
        if(i > 0 && nums[i] == nums[i-1])
            continue;
        int l = i + 1;
        int r = numsSize - 1;
        while(l < r)
        {
            int sum = nums[i] + nums[l] + nums[r];
            if(sum == 0)
            {
                result[*returnSize] = malloc(3 * sizeof(int));
                result[*returnSize][0] = nums[i];
                result[*returnSize][1] = nums[l];
                result[*returnSize][2] = nums[r];
                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;
                l++;
                r--;
                while(l < r && nums[l] == nums[l-1])
                    l++;

                while(l < r && nums[r] == nums[r+1])
                    r--;
            }
            else if(sum < 0)
                l++;
            else
                r--;
        }
    }
    return result;
}
