class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int pivot = n - 2;

        // 1. Find the rightmost index where nums[pivot] < nums[pivot + 1]
        while (pivot >= 0 && nums[pivot] >= nums[pivot + 1]) {
            --pivot;
        }

        // 2. If such a pivot exists, swap it with the smallest number greater than it on its right
        if (pivot >= 0) {
            int successor = n - 1;
            while (nums[successor] <= nums[pivot]) {
                --successor;
            }
            swap(nums[pivot], nums[successor]);
        }

        // 3. Reverse the suffix to make it as small (ascending) as possible
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};