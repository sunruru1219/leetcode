class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second = -1;

        for (char c : s) {
            int i = c - '0';
            if (i >= 0 && i <= 9) {
                if (i == first || i == second) continue;
                if (i > first) {
                    second = first;
                    first = i;
                }
                else if (i > second) {
                    second = i;
                }
            }
        }
        return second;
    }
};