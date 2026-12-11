class Solution {
public:
    // Helper function to find the first occurrence
    int findFirst(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1;
        int first = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                first = mid;     // Record the index
                right = mid - 1; // Keep searching to the LEFT
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return first;
    }

    // Helper function to find the last occurrence
    int findLast(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1;
        int last = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                last = mid;     // Record the index
                left = mid + 1; // Keep searching to the RIGHT
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return last;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int first = findFirst(nums, target);

        // If element is not found at all, no need to search for the last
        // occurrence
        if (first == -1) {
            return {-1, -1};
        }

        int last = findLast(nums, target);
        return {first, last};
    }
};