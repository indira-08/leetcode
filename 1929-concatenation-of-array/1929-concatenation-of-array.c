int* getConcatenation(int* nums, int numsSize, int* returnSize)
{
    int* arr = (int*)malloc(2 * numsSize * sizeof(int));
    *returnSize = 2 * numsSize;
    for(int i = 0; i < numsSize; i++)
    {
        arr[i] = nums[i];
        arr[i + numsSize] = nums[i];
    }
    return arr;
}