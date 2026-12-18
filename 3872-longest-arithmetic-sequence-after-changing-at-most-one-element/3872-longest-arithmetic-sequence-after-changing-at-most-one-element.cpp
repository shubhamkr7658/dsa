class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n, 1), suffix(n, 1);

        // prefix[i] = length of longest arithmetic subarray ending at i
        prefix[1] = 2;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                prefix[i] = prefix[i - 1] + 1;
            } else {
                prefix[i] = 2;
            }
        }

        // suffix[i] = length of longest arithmetic subarray starting at i
        suffix[n - 2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                suffix[i] = suffix[i + 1] + 1;
            } else {
                suffix[i] = 2;
            }
        }

        int ans = 1;
        for (int i = 0; i < n; i++) {
            int left = (i > 0) ? prefix[i - 1] : 0;
            int right = (i < n - 1) ? suffix[i + 1] : 0;

            // Extend only left or only right by replacing nums[i]
            ans = max(ans, left + 1);
            ans = max(ans, right + 1);

            // Bridge both sides by replacing nums[i] with (nums[i - 1] + nums[i + 1]) / 2
            if (i > 0 && i < n - 1) {
   int sum = nums[i - 1] + nums[i + 1];
if (sum % 2 == 0) {
    int x = sum / 2;            // replacement value for nums[i]
    int d = x - nums[i - 1];    // common difference (also equals nums[i + 1] - x)
    int leftLen = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? left : 1;
    int rightLen = (i <= n - 3 && nums[i + 2] - nums[i + 1] == d) ? right : 1;
    ans = max(ans, leftLen + 1 + rightLen);
}

            }
        }

        return ans;
    }
};
