#include <string>

using std::string;

class Solution {
public:
    string resultingString(string s) {
        string res;
        
        for (char ch : s) {
            if (!res.empty() && std::abs(res.back() - ch) % 24 == 1) {
                res.pop_back();
            } else {
                res.push_back(ch);
            }
        }
        
        return res;
    }
};