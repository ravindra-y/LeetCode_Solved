/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int binaryAsc(MountainArray& arr, int l, int r, int target) {
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int val = arr.get(mid);

            if (val == target) return mid;
                
            if (val < target) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return -1;
    }

    int binaryDesc(MountainArray& arr, int l, int r, int target) {
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int val = arr.get(mid);

            if (val == target) return mid;
                
            if (val < target) {
                r = mid - 1; // reversed
            } else {
                l = mid + 1;
            }
        }

        return -1;
    }

    int findPeak(MountainArray& arr) {
        int left = 0, right = arr.length() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (arr.get(mid) < arr.get(mid + 1)) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return left;
    }

    int findInMountainArray(int target, MountainArray& mountainArr) {
        int n = mountainArr.length();
        int peak = findPeak(mountainArr);

        int idx = binaryAsc(mountainArr, 0, peak, target);
        if (idx != -1) return idx;

        return binaryDesc(mountainArr, peak + 1, n - 1, target);
    }
};