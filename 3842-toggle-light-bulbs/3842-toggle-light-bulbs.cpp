class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> condition(100, false);

        for (int i : bulbs) {
            condition[i - 1] = !condition[i - 1];
        }

        vector<int> ans;
        for (int i = 0; i < 100; ++i) {
            if (condition[i]) ans.push_back(i + 1);
        }
        return ans;
    }
};