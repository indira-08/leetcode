int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    int* arr = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    int product = 1;
    for(int i = 0; i < numsSize; i++)
    {
        arr[i] = product;
        product *= nums[i];
    }
    product = 1;
    for(int i = numsSize - 1; i >= 0; i--)
    {
        arr[i] *= product;
        product *= nums[i];
    }
    return arr;
}