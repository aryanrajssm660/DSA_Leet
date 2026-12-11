class Solution {
public:
     vector<int> pancakeSort(vector<int>& arr) {
        vector<int> ans;

        int n = arr.size();
        for (int i = 0; i < n; i++) {
            int find_max = 0;
            for (int j = 0; j < n - i; j++) {
                if (arr[find_max] < arr[j]) {
                    find_max = j;
                }
            }
            if(find_max==n-i-1){
                continue;
            }
            if (find_max == 0) {
                reverse(arr.begin(), arr.begin() + n - i);
                ans.push_back(n - i);
            } else {
                reverse(arr.begin(), arr.begin() + find_max + 1);
                ans.push_back(find_max+1);
                reverse(arr.begin(), arr.begin() + n - i);
                ans.push_back(n - i);
            }
        }
        return ans;
    }
};