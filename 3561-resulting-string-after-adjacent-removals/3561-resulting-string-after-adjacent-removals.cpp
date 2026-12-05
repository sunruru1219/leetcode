class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        for (char c : s) {
            if (stk.empty()) stk.push(c);
            else {
                char prev = stk.top();
                if (abs(c - prev) == 1 || (prev == 'z' && c == 'a') || (prev == 'a' && c == 'z')) stk.pop();
                else stk.push(c);
            }
        }
        string ans;
        while (!stk.empty()) {
            ans += stk.top();
            stk.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};