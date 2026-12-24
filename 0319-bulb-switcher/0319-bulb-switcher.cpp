class Solution {
public:
    int bulbSwitch(int n) {
        if (n == 0) return 0;
        if (n <= 3) return 1;

        int ans = 1;
        while (ans * ans <= n) {
            ans += 1;
        }
        return ans - 1;
    }
};