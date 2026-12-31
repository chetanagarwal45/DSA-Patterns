class Solution {
public:
    string minWindow(string s, string t) {
        int low = 0;
        int high = 0;
        int res = INT_MAX;
        int start = 0;

        vector<int> have(256, 0);
        vector<int> need(256, 0);

        for (char c : t) {
            need[c]++;
        }

        auto isValid = [&]() {
            for (int i = 0; i < 256; i++) {
                if (have[i] < need[i])
                    return false;
            }
            return true;
        };

        for (high = 0; high<s.size(); high++) {
            have[s[high]]++;
            while (isValid()) {
                int len = high - low + 1;
                if (res > len) {
                    res = len;
                    start = low;
                }
                have[s[low]]--;
                low++;
            }
        }
        if (res == INT_MAX)
            return "";
        return s.substr(start, res);
    }
};