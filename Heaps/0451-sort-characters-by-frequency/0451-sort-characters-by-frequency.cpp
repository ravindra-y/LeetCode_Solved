class Solution {
public:
    string frequencySort(string s) {
        // 1. Count the frequency of each character
        unordered_map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }

        // 2. Create buckets where index = frequency (max frequency is s.size())
        vector<vector<char>> buckets(s.size() + 1);
        for (auto& [ch, count] : freq) {
            buckets[count].push_back(ch);
        }

        // 3. Build the result from highest frequency bucket to lowest
        string result;
        for (int count = s.size(); count >= 1; --count) {
            for (char ch : buckets[count]) {
                // Append character 'count' times
                result.append(count, ch);
            }
        }

        return result;
    }
};