class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(), nums.end());
        int count = 0;
        for (auto i : nums) {
            if (s.find(i - 1) == s.end()) {
                int curr = i;
                int n = 1;
                while (s.find(curr + 1) != s.end()) {
                    curr += 1;
                    n += 1;
                }
                count = max(count, n);
            }
        }
        return count;
    }
};
