class Solution {
   public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        unordered_map<char, int> m;
        int ans = 0;
        int i = 0;
        int j = 0;
        int mx = 0;
        while (j < n) {
            m[s[j]]++;
            mx = max(mx, m[s[j]]);
            if ((j - i + 1) - mx > k) {
                m[s[i]]--;
                i++;
            }

            ans = max(ans, j - i + 1);
            j++;
        }
        return ans;
    }
};
