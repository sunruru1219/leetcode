class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffArr(n + 1, 0); // diffetence array: 用來記錄會被點亮的區間
        vector<bool> vis(n, false); // 運用diffArr還原哪些燈會是亮的

        // 運用現有的燈
        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v == 0) continue;

            int L = max(0, i - v);
            int R = min(n - 1, i + v);
            diffArr[L]++;
            diffArr[R + 1]--;
        }

        int k = 0;
        for (int i = 0; i < n; ++i) {
            k += diffArr[i];
            if (k > 0) vis[i] = true;
        }

        int ans = 0;
        // 增加新的燈
        // 若i沒亮 則在 i + 1增設一個
        for (int i = 0; i < n; ++i) {
            if (!vis[i]) {
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};