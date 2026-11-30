static int compareInts(const void* a, const void* b) {
    int first = *(const int*)a;
    int second = *(const int*)b;

    if (first < second) return -1;
    if (first > second) return 1;
    return 0;
}
bool containsDuplicate(int* nums, int numsSize) {
        qsort(nums, numsSize, sizeof(int), compareInts);

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1]) {
            return true;
        }
    }

    return false;
}