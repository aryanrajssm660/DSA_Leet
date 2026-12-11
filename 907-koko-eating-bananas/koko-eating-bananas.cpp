class Solution {
public:
    bool possible(vector<int>& piles, long long curr, int h) {
        long long time = 0;
        for (auto it : piles) {
            if (it % curr == 0) {
                time += it / curr;
            } else {
                time += 1 + it / curr;
            }
        }
        return time <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low = 1;
        long long high = 0;
        for (auto it : piles) {
            high += it;
        }
        long long ans = -1;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (possible(piles, mid, h)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};