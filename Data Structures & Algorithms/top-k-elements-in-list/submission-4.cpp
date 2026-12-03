class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> m;
        vector<int> ans;
        for (auto i : nums) {
            m[i]++;
        }

        vector<pair<int, int>> v(m.begin(), m.end());
        sort(v.begin(), v.end(), [](auto& a, auto& b) { return a.second > b.second; });

        for (auto j : v) {
            if (k == 0) break;
            ans.push_back(j.first);
            k--;
        }

        return ans;
    }
};
