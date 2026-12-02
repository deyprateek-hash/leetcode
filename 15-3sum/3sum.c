#include <stdlib.h>

int data[100000][3];
int* rows[100000];
int colSizes[100000];

int cmp(const void* a, const void* b) {
    return *(int*)a - *(int*)b;
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmp);

    int count = 0;

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            }
            else if (sum > 0) {
                right--;
            }
            else {
                data[count][0] = nums[i];
                data[count][1] = nums[left];
                data[count][2] = nums[right];
                rows[count] = data[count];
                colSizes[count] = 3;
                count++;

                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }

    *returnSize = count;
    *returnColumnSizes = colSizes;
    return rows;
}