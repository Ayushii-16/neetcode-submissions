class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        if(strs.size() == 1){
          ans.push_back({strs[0]});
          return ans;
        }
        map<string,vector<string>>m;
        for(auto i : strs){
            string s = i;
            sort(s.begin(),s.end());
            m[s].push_back(i);
        }

        for(auto j : m){
                ans.push_back(j.second);
            
        }
        return ans;

    }
};
