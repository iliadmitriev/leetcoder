class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int n = nums.size();

        int count = nums.size();
        long total = std::accumulate(nums.begin(), nums.end(), 0L);
        long acc = 0;

        int maxIdx = 0;
        long maxVal = total;

        for (int i = 0; i < n; i++) {
            acc += nums[i];
            total -= nums[i];
            count--;

            long left = acc / (i + 1);
            long right = count > 0 ? total / count : 0;

            long diff = std::abs(left - right);

            if (diff < maxVal) {
                maxVal = diff;
                maxIdx = i;
            }
        }

        return maxIdx;
    }
};