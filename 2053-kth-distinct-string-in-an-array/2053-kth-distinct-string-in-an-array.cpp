class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_set<string> all;
        unordered_set<string> repeat;

        for (const string& s : arr) {
            if (all.count(s)) repeat.insert(s);
            else all.insert(s);
        }

        int cnt = 1;
        for (const string& s : arr) {
            if (!repeat.count(s)) {
                if (cnt == k) return s;
                else cnt++;
            }
        }
        return "";
    }
};