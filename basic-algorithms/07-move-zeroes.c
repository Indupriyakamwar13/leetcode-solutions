#include <stdio.h>

void moveZeroes(int nums[], int size) {
    int position = 0;

    for (int i = 0; i < size; i++) {
        if (nums[i] != 0) {
            int temp = nums[position];
            nums[position] = nums[i];
            nums[i] = temp;
            position++;
        }
    }
}

int main() {
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);

    for (int i = 0; i < 5; i++)
        printf("%d ", nums1[i]);

    printf("\n");

    int nums2[] = {0};
    moveZeroes(nums2, 1);

    for (int i = 0; i < 1; i++)
        printf("%d ", nums2[i]);

    return 0;
}