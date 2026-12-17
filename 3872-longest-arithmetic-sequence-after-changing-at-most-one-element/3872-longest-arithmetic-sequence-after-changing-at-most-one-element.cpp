class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int M = 2;

        vector<int> pref(n, 2);
        vector<int> suff(n, 2);

        pref[0] = 1;
        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                pref[i] = pref[i - 1] + 1;
            }
            M = max(M, pref[i]);
        }

        suff[n - 1] = 1;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]) {
                suff[i] = suff[i + 1] + 1;
            }
            M = max(M, suff[i]);
        }
        // modify a number before/after the subarray
        if (M + 1 <= n) M++;


        // check if there exists any subarray ..., i - 2, i - 1, i, i + 1
        // and after modifying i-th number, we can make pref[i - 1] longer
        for (int i = 2; i <= n - 2; ++i) {
            if ((nums[i - 2] - nums[i - 1]) * 2 == nums[i - 1] - nums[i + 1]) {
                M = max(M, pref[i - 1] + 2);
            }
        }

        // check if there exists any subarray i - 1, i, i + 1, i + 2, ...
        // and after modifying i-th number, we can make suff[i + 1] longer
        for (int i = n - 3; i >= 1; --i) {
            if (nums[i - 1] - nums[i + 1] == (nums[i + 1] - nums[i + 2]) * 2) {
                M = max(M, suff[i + 1] + 2);
            }
        }

        


        // try to combine
        for (int i = 1; i < n - 1; ++i) {
            if (i == 1) {
                int d = nums[2] - nums[3];
                if (nums[0] - nums[2] == d * 2) {
                    M = max(M, suff[2] + 2);
                }
            }
            else if (i == n - 2) {
                int d = nums[n - 4] - nums[n - 3];
                if (nums[n - 3] - nums[n - 1] == d * 2) {
                    M = max(M, pref[n - 3] + 2);
                }
            }
            else {
                int d1 = nums[i - 2] - nums[i - 1];
                int d2 = nums[i + 1] - nums[i + 2];
                int d3 = nums[i - 1] - nums[i + 1];
                if (d1 == d2 && d3 == d1 * 2) {
                    M = max(M, pref[i - 1] + suff[i + 1] + 1);
                } 
            }
        }
        return M;
    }
};