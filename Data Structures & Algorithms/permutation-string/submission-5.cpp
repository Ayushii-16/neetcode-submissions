class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        map<char, int> m;
        for (auto i : s1) {
            m[i]++;
        }
        int l = 0;
        int r = 0;
        int count = s1.length();
        while (r < s2.length()) {
            if (m.find(s2[r]) != m.end()) {
                if (m[s2[r]] > 0) count--;
                m[s2[r]]--;
            }
            r++;
            if (r - l == s1.length()) {
                if (count == 0) return true;
                if (m.find(s2[l]) != m.end()) {
                    if (m[s2[l]] >= 0) count++;
                    m[s2[l]]++;
                }
                l++;
            }
        }
        return false;
    }
};
