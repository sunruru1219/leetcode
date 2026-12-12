class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long n1 = -INT_MAX;
        long long n2 = -INT_MAX;

        for (int i : nums) {
            i = abs(i);
            if (i > n1) {
                n2 = n1;
                n1 = i;
            }
            else if (i > n2) {
                n2 = i;
            }
        }
        return n1 * n2 * 1e5;
    }
};