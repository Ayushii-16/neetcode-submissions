class Solution {
   public:
    string minWindow(string s, string t) {
        int m = s.length(), n = t.length();
        if (m < n) return "";

        unordered_map<char, int> mp;
        for (char c : t) mp[c]++;

        int i = 0, j = 0, count = 0;
        int minLen = INT_MAX, startIdx = 0;

        while (j < m) {
            if (mp[s[j]] > 0) {
                count++;
            }
            mp[s[j]]--;

            while (count == n) {
                if (minLen > j - i + 1) {
                    minLen = j - i + 1;
                    startIdx = i;
                }
                mp[s[i]]++;
                if (mp[s[i]] > 0) {
                    count--;
                }
                i++;
            }
            j++;
        }
        return minLen == INT_MAX ? "" : s.substr(startIdx, minLen);
    }
};
