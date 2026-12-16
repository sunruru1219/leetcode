class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1);
        vector<int> suff(n, 1);
        int M = 1;

        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
            M = max(M, pref[i]);
        }
        
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i + 1] >= nums[i]) {
                suff[i] = suff[i + 1] + 1;
            }
            M = max(M, suff[i]);
        }

        // we can change a number before/after max subarray
        if (M + 1 <= n) M++;        

        // try to combine two subarray
        int combineM = 1;
        for (int i = 1; i < n - 1; ++i) {
            if (nums[i - 1] <= nums[i + 1]) {
                combineM = max(combineM, pref[i - 1] + suff[i + 1] + 1);
            }
        }
        
        // we can change a number before/after max subarray
        if (M + 1 <= n) M++;

        return max(M, combineM);
    }
};