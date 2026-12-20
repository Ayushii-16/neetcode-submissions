class Solution {
   public:
    int findMin(vector<int>& nums) {
        if (is_sorted(nums.begin(), nums.end())) return nums[0];
        int n = nums.size();
        int l = 0;
        int r = n - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (nums[r] < nums[mid])
                l = mid + 1;
            else
                r = mid;
        }
        return nums[l];
    }
};
