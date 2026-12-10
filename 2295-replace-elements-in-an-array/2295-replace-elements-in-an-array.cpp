class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp;
        
        for (int i = 0; i < n; ++i) {
            mp[nums[i]] = i;
        }

        for (auto op : operations) {
            int pos = mp[op[0]];
            mp.erase(op[0]);
            nums[pos] = op[1];
            mp[op[1]] = pos;
        }
        return nums;
    }
};