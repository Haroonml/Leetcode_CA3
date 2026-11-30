static int compareInts(const void* a, const void* b) {
    int first = *(const int*)a;
    int second = *(const int*)b;

    if (first < second) return -1;
    if (first > second) return 1;
    return 0;
}
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
        qsort(nums, numsSize, sizeof(int), compareInts);

    int count = 0;
    int capacity = 16;
    int** answer = malloc(capacity * sizeof(int*));

    for (int i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                if (count == capacity) {
                    capacity *= 2;
                    answer = realloc(answer, capacity * sizeof(int*));
                }

                answer[count] = malloc(3 * sizeof(int));
                answer[count][0] = nums[i];
                answer[count][1] = nums[left];
                answer[count][2] = nums[right];
                count++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                }
            }
        }
    }

    *returnSize = count;
    *returnColumnSizes = malloc(count * sizeof(int));

    for (int i = 0; i < count; i++) {
        (*returnColumnSizes)[i] = 3;
    }

    return answer;
}