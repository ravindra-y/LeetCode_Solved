class Solution {
public:
    bool canShipAll(vector<int>& weights, int mid, int days) {
        int daysN = 1;
        int currW = 0;

        for (int& w : weights) {
            if (currW + w > mid) {
                daysN++;
                currW = 0;
            }

            currW += w;
        }

        return daysN <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int l = ranges::max(weights);
        int r = accumulate(weights.begin(), weights.end(), 0);

        while (l < r) {
            int mid = l + (r - l) / 2;

            if (canShipAll(weights, mid, days)) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }

        return l;
    }
};