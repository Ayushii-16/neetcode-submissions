class Solution {
   public:
    bool dfs(vector<vector<int>>& matrix, int target, int i) {
        int in = i;
        int l = 0;
        int r = matrix[0].size() - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (matrix[in][mid] == target)
                return true;
            else if (matrix[i][mid] < target)
                l = mid + 1;
            else
                r = mid - 1;
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        for (int i = 0; i < m; i++) {
            if (matrix[i][0] <= target && matrix[i][n - 1] >= target) {
                bool ans = dfs(matrix, target, i);
                if (ans == true) return true;
            }
        }
        return false;
    }
};
