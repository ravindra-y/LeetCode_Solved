class Solution {
public:
    bool canSplit(vector<int>& nums, int k, int maxSum) {
        int subarrays = 1;
        int currentSum = 0;

        for (int num : nums) {
            if (num > maxSum) return false;

            currentSum += num;
            if (currentSum > maxSum) {
                subarrays++;
                currentSum = num;

                if (subarrays > k) return false;
            }
        }

        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int left = 0;
        int right = accumulate(nums.begin(), nums.end(), 0);

        while (left < right) {
            int mid = left + (right - left) / 2;
            if (canSplit(nums, k, mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }
};