class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        unordered_map<int, int> dp;
        int ans = -1;

        for (int num : nums) {
            int root = sqrt(num);

            if (root * root == num && dp.count(root)) {
                dp[num] = dp[root] + 1;
            } else {
                dp[num] = 1;
            }

            if (dp[num] >= 2) {
                ans = max(ans, dp[num]);
            }
        }

        return ans;
    }
};