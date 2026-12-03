class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,vector<string>>m;
        for(auto i : strs){
            string s = i;
            sort(s.begin(),s.end());
            m[s].push_back(i);
        }

        
        vector<vector<string>>ans;
        for(auto j : m){
                ans.push_back(j.second);
            
        }
        return ans;

    }
};
