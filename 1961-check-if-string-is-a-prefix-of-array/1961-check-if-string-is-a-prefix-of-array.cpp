class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        string str;

        int i = 0;
        while (i < m && str.size() < n) {
            str += words[i];
            i++;
        }
        return s == str;
    }
};