class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();

        int prev_min = nums[0];
        int prev_max = nums[0];
        int M = nums[0];
        int m = nums[0];
        int total = nums[0];

        for (int i = 1; i < n; ++i) {
            int x = nums[i];
            total += x;
            int sum1 = prev_max + x;
            int sum2 = prev_min + x;

            if (sum1 > x) prev_max = sum1;
            else prev_max = x;
            M = max(M, prev_max);

            if (sum2 < x) prev_min = sum2;
            else prev_min = x;
            m = min(m, prev_min);
        }
        
        //cout << m << " " << M << " " << total;
        if (M < 0) return M;
        return max(M, total - m);
    }
};