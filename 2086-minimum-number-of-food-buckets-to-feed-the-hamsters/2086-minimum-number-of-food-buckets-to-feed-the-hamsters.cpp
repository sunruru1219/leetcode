class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        int ans = 0;

        for (int i = 0; i < n; ++i) {
            char c = hamsters[i];            
            if (c == 'H') {              
                // has a food before
                if (i - 1 >= 0 && hamsters[i - 1] == 'f') continue;

                // has no food before
                // try to place a food in i + 1
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'f';
                    ans++;
                }
                // we can only place a food in i - 1
                else {
                    if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                        hamsters[i - 1] = 'f';
                        ans++;
                    }
                    else return -1;
                }
            }
        }
        return ans;
    }
};