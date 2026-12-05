class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<char, vector<pair<int, int>>> m;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] != '.') {
                    char val = board[i][j];
                    for (auto& p : m[val]) {
                        if (p.first == i || p.second == j ||
                            (p.first / 3 == i / 3 && p.second / 3 == j / 3)) {
                            return false;
                        }
                    }
                    m[val].push_back(make_pair(i, j));
                }
            }
        }
        return true;
    }
};
