#include <vector>

using std::vector;

class Solution {
public:
    int minLights(vector<int>& lights) {
        const int n = lights.size();
        vector<int> diff(n + 1, 0);
        int res = 0, cur = 0;
        
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                ++diff[std::max(0, i - lights[i])];
                --diff[std::min(n, i + lights[i] + 1)];
            }
        }
        ++diff[n];
        
        for (int i = 0; i <= n; i++) {
            cur += diff[i];
            
            if (cur == 0) {
                ++cur;
                ++res;
                --diff[std::min(n, i + 3)];
            }
        }
        
        return res;
    }
};