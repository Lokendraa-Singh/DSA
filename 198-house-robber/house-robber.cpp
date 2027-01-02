class Solution {
public:
    int rob(vector<int>& nums) {

        int n = nums.size();

        if (n == 1) {
            return nums[0];
        }

        int a = 0;
        int b = nums[0];
        int c;

        for (int i = 1; i < n; i++) {

            int steal = nums[i] + a;
            int skip = b;

            c = max(steal, skip);
            a = b;
            b = c;
        }

        return c;
    }
};