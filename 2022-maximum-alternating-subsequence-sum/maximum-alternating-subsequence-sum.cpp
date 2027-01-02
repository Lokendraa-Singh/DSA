class Solution {
public:
    typedef long long ll;
    int n;
    long long dp[1000001][2];
    long long solve(vector<int>& nums, int i, bool flag) {

        if (i >= n) {
            return 0;
        }

        if (dp[i][flag] != -1) {
            return dp[i][flag];
        }
        ll skip = solve(nums, i + 1, flag);

        ll val = nums[i];

        if (flag == false) {
            val = -val;
        }
        ll take = solve(nums, i + 1, !flag) + val;

        return dp[i][flag] = max(skip, take);
    }

    long long maxAlternatingSum(vector<int>& nums) {

        n = nums.size();
        memset(dp, -1, sizeof(dp));
        return solve(nums, 0, true); // 0=even index; true=+
    }
};