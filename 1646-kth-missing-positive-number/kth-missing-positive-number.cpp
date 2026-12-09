class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int ans=k;

        for(int it:arr){
            if(it<=k){
                k++;
            }
        }
        return k;
    }
};