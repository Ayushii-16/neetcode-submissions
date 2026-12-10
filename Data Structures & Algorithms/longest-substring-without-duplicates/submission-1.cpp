class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if(n == 0) return 0;
        if(n == 1) return 1;
        int i = 0;
        int j = 0;
        int ans = 1;
        map<char,int>m;
        m[s[i]]++;
        while(j < n-1){
            j++;
            m[s[j]]++;
            
            while(m[s[j]] > 1){
               
                m[s[i]]--;
                 i++;
            }
        ans = max(ans,j-i+1);
        }
        return ans;
    }
};
