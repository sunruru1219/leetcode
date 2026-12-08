class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;

        long long left = 0;
        long long right = 0;
        for (int i = 0; i < n; ++i) right += nums[i];

        int ans = 0; 
        long long mindiff = LLONG_MAX;

        for (int i = 0; i < n; ++i) {
            left += nums[i];
            right -= nums[i];

            long long diff;
            if (i == n - 1) diff = left / n;
            else diff = llabs(left / (i + 1) - right / (n - i - 1));

            if (diff < mindiff) {
                ans = i;
                mindiff = diff;
            }
        }
        return ans;
    }
};