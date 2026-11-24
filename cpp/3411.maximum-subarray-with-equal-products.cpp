class Solution {
public:
    int maxLength(vector<int>& nums) {
        const int n = nums.size();

        int prod = 1;
        int len = 2;

        int i = 0, j = 0;

        while (j < n) {
            while (i < j && gcd(prod, nums[j]) > 1) {

                prod /= nums[i++];
            }

            prod *= nums[j++];
            len = std::max(len, j - i);
        }


        return len;
    }
};