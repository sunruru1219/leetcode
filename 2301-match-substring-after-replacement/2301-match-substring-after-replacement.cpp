class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int n_sub = sub.size();

        unordered_map<char, unordered_set<char>> mp;
        for (auto m : mappings) {
            mp[m[0]].insert(m[1]);
        }
        for (int i = 0; i < n; ++i) {
            int j = 0;
            while (j < n_sub && i + j < n) {
                if (s[i + j] == sub[j]) j++;
                else if (mp.count(sub[j]) && mp[sub[j]].count(s[i + j])) j++; 
                else break;
            }
            if (j == n_sub) return true;
        }
        return false;
    }
};