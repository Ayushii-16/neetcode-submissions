class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        map<char,int>m;
        for(auto i : s){
            m[i]++;
        }
        for(auto j : t){
            if(m[j] == 0) return false;
            m[j]--;
        }
        return true;
    }
};
