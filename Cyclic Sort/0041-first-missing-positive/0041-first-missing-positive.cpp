class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i = 0;
        int n = nums.size();

        while (i < n) {
            if (nums[i] <= 0 || nums[i] > n) {
                i++;
                continue;
            }

            int home = nums[i] - 1;

            if (nums[home] != nums[i]) {
                swap(nums[home], nums[i]);
            } else {
                i++;
            }
        }

        for (int j = 0; j < n; j++) {
            if (nums[j] != j + 1) return j + 1;
        }

        return n + 1;
    }
};