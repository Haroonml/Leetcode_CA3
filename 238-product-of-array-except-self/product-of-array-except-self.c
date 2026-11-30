int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
      int* answer = malloc(numsSize * sizeof(int));

    answer[0] = 1;
    for (int i = 1; i < numsSize; i++) {
        answer[i] = answer[i - 1] * nums[i - 1];
    }

    int rightProduct = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= rightProduct;

        if (i > 0) {
            rightProduct *= nums[i];
        }
    }

    *returnSize = numsSize;
    return answer;
}