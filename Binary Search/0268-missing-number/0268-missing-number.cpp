class Solution {
public:
    int missingNumber(vector<int>& arr) {
        int n = arr.size(), i = 0;

        while (i < n) {
            if (arr[i] < n && arr[i] != arr[arr[i]]) {
                int t = arr[i];
                arr[i] = arr[t];
                arr[t] = t;
            } else {
                i++;
            }
        }

        for (int j = 0; j < n; j++) {
            if (arr[j] != j)
                return j;
        }

        return n;
    }
};