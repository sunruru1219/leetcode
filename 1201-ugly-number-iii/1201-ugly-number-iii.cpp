class Solution {
public:
    int a_, b_, c_;

    long long GCD(long long a, long long b) {
        if (b == 0) return a;
        return GCD(b, a % b);
    }

    long long LCM(long long a, long long b) {
        return a / GCD(a, b) * b;
    }

    int count(int x) {
        long long LCMab = LCM(a_, b_);
        long long LCMac = LCM(a_, c_);
        long long LCMbc = LCM(b_, c_);
        __int128 LCMabc = (__int128)(LCMab / GCD(LCMab, (long long)c_)) * c_;

        __int128 ans = (__int128)x / a_ + x / b_ + x / c_ 
                       - x / LCMab - x / LCMac - x / LCMbc
                       + x / LCMabc;

        return (int)ans;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        a_ = a;
        b_ = b;
        c_ = c;

        int L = 1, R = 2 * 1e9;

        while (L < R) {
            int mid = L + (R - L) / 2;

            if (count(mid) >= n) {
                R = mid;
            }
            else {
                L = mid + 1;
            }
        }
        return L;
    }
};