class Solution {
public:
    bool canPlace(const vector<int>& position, int m, int minDist) {
        int count = 1;
        int lastPlaced = position[0];

        for (int i = 1; i < position.size(); i++) {
            if (position[i] - lastPlaced >= minDist) {
                count++;
                lastPlaced = position[i];

                if (count >= m) return true;
            }
        }
        return count >= m;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        int n = position.size();

        int low = 1;
        int high = position[n - 1] - position[0];
        int result = 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canPlace(position, m, mid)) {
                result = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        
        return result;
    }
};