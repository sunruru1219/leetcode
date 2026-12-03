class Solution {
public:
    int n;
    vector<int> parent;
    int find(int x) {
        if (parent[x] == x) return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);

        if (rootA == rootB) return;

        parent[rootB] = rootA;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        n = s.size();
        parent.resize(n);
        for (int i = 0; i < n; ++i) parent[i] = i;

        for (auto p : pairs) {
            int a = p[0];
            int b = p[1];
            unite(a, b);
        }

        unordered_map<int, vector<char>> groups;
        for (int i = 0; i < n; ++i) {
            groups[find(i)].push_back(s[i]);
        }

        for (auto& [root, vec] : groups) {
            sort(vec.begin(), vec.end());
        }
        vector<int> used(n, 0);

        string ans;
        for (int i = 0; i < n; ++i) {
            int root = find(i);
            ans += groups[root][used[root]];
            used[root]++;
        }
        return ans;


    }
};