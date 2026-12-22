class Solution {
public:
    bool canMake(const vector<int>& bloomDay, int day, int m, int k) {
        int bouquets = 0;
        int flowers = 0;

        for (int x : bloomDay) {
            if (x <= day) {
                flowers++;
                if (flowers == k) {
                    bouquets++;
                    flowers = 0;
                }
            } else {
                flowers = 0;
            }
        }

        return bouquets >= m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        if ((long long)m * k > bloomDay.size()) return -1;

        int l = *min_element(bloomDay.begin(), bloomDay.end());
        int r = *max_element(bloomDay.begin(), bloomDay.end());

        int minDay = -1;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (canMake(bloomDay, mid, m, k)) {
                minDay = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return minDay;
    }
};