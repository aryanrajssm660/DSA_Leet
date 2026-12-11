class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int n = mat.size();
        pair<int, int> ans = {0, 0};
        for (int i = 0; i < n; i++) {
            int m = mat[i].size();
            int count = 0;
            for (int j = 0; j < m; j++) {
                if (mat[i][j] == 1) {
                    count++;
                    if (ans.first < count) {
                        ans = {count, i};
                    }
                }
            }
        }
        return { ans.second,ans.first};
    }
};