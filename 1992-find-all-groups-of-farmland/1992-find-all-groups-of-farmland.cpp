class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // 0 : forested land
        // 1 : farmland (not in any group)
        // 2 : farmland (in a group)
        vector<vector<int>> ans;

        int m = land.size();
        int n = land[0].size();
        
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                // check if land[i][j] is a top-left corner of a farmland 
                if (land[i][j] == 1 && 
                    (i == 0 || land[i - 1][j] == 0) &&
                    (j == 0 || land[i][j - 1] == 0)) {
                    vector<int> group;
                    int r = i;
                    int c = j;
                    group.push_back(r);
                    group.push_back(c);

                    while (r < m && land[r][c] == 1) {
                        r++;
                    }
                    r--;
                    while (c < n && land[r][c] == 1) {
                        c++;
                    }
                    c--;

                    group.push_back(r);      
                    group.push_back(c);
                    ans.push_back(group);
                }
            }
        }



        return ans;
    }
};