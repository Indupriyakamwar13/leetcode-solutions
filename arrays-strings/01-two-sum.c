#include <stdio.h>

void twoSum(int nums[], int size, int target) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (nums[i] + nums[j] == target) {
                printf("[%d, %d]\n", i, j);
                return;
            }
        }
    }
    printf("No solution found\n");
}

int main() {
    int nums1[] = {2, 7, 11, 15};
    twoSum(nums1, 4, 9);

    int nums2[] = {3, 2, 4};
    twoSum(nums2, 3, 6);

    return 0;
}