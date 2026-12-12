class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        if (m > n) return false;
        if (m == 1) return true;

        vector<int> prefix(m, -1);
        vector<int> suffix(m, -1);

        int i = 0;
        while (i < n) {
            if (s[0] == t[i]) {
                prefix[0] = i;
                break;
            }
            i++;
        }

        i = n - 1;
        while (i >= 0) {
            if (s[m - 1] == t[i]) {
                suffix[m - 1] = i;
                break;
            }
            i--;
        }

        for (int i = 1; i < m; ++i) {
            if (prefix[i - 1] == -1) break;
            int idx = prefix[i - 1] + 1;
            while (idx < n) {
                if (s[i] == t[idx]) {
                    prefix[i] = idx;
                    break;
                }
                idx++;
            }
        }

        for (int i = m - 2; i >= 0; --i) {
            if (suffix[i + 1] == -1) break;
            int idx = suffix[i + 1] - 1;
            while (idx >= 0) {
                if (s[i] == t[idx]) {
                    suffix[i] = idx;
                    break;
                }
                idx--;
            }
        }

        if (suffix[0] >= 0 || prefix[m - 1] != -1) return true;
        
        for (int i = 0; i < m; ++i) {
            if (i == 0) {
                if (suffix[1] >= 1) return true;
            }
            else if (i == m - 1) {
                if (prefix[m - 2] != -1 && prefix[m - 2] <= n - 2) return true;
            }
            else {
                int left = prefix[i - 1];
                int right = suffix[i + 1];
                if (left != -1 && right != -1 && suffix[i + 1] - prefix[i - 1] >= 2) return true;
            }
            
        }


        return false;
    }
};