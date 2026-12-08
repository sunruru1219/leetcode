class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;

        vector<long long> pre(n, 0);
        pre[0] = nums[0];
        for (int i = 1; i < n; ++i) pre[i] = pre[i - 1] + nums[i];

        int ans = 0;
        long long total = pre[n - 1];
        // i = 0
        long long mindiff = llabs(pre[0] - (total - pre[0]) / (n - 1));
        // i = 1 ~ n - 2
        for (int i = 1; i < n; ++i) {
            long long diff;
            if (i == n - 1) diff = total / n;
            else diff = llabs(pre[i] / (i + 1) - (total - pre[i]) / (n - i - 1));

            if (diff < mindiff) {
                ans = i;
                mindiff = diff;
            }
        }
        return ans;
    }
};