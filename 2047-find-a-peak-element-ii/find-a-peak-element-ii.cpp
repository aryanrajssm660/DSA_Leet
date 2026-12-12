class Solution {
public:
    int find_index(vector<vector<int>>& mat, int mid) {
        int n = mat.size();
        int maxi = -1;
        int max_ind = -1;
        for (int i = 0; i < n; i++) {
            if (mat[i][mid] > maxi) {
                maxi = mat[i][mid];
                max_ind = i;
            }
        }
        return max_ind;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int low = 0, high = mat[0].size() - 1;
        int m = mat[0].size();
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int row = find_index(mat, mid);
            int left = mid - 1 < 0 ? -1 : mat[row][mid - 1];
            int right = mid + 1 >= m ? -1 : mat[row][mid + 1];
            if (left < mat[row][mid] && right < mat[row][mid]) {
                return {row, mid};
            } else if (left > mat[row][mid]) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return {-1, -1};
    }
};