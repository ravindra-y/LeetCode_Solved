class Solution {
public:
    bool canEatAll(vector<int>& piles, int mid, int h) {
        int actualHour = 0;

        for (int& x : piles) {
            actualHour += x / mid;

            if (x % mid != 0)
                actualHour++;
        }

        return actualHour <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int l = 1, r = ranges::max(piles);

        while (l < r) {
            int mid = l + (r - l) / 2;

            if (canEatAll(piles, mid, h)) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }

        return l;
    }
};