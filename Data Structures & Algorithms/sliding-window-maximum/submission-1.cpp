class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
       int n = nums.size();
       int mx = INT_MIN;
       for(int i=0;i<k;i++){
        if(nums[i]>mx) mx=nums[i];
       }
       if(k>n) return {};
       int i=0;
       int j=k;
       vector<int>v;
       v.push_back(mx);
       while(j<n){
          if(nums[j]>mx) mx = nums[j];
          if(nums[i]==mx){
              mx = *max_element(nums.begin()+i+1,nums.begin()+j+1);
          }
          v.push_back(mx);
          i++;
          j++;
       }
       return v;
    }
};
