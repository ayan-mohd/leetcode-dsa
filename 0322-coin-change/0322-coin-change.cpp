class Solution {
public:
    int coin(vector<int>& coins, int amount, vector<int>& dp) {
        if (amount == 0)
            return 0;
        if (amount < 0)
            return INT_MAX;
        if (dp[amount] != -1)
            return dp[amount];

        int ans = INT_MAX;

        for (int i = 0; i < coins.size(); i++) {
            int result = coin(coins, amount - coins[i], dp);

            if (result != INT_MAX) {
                ans = min(ans, 1 + result);
            }
        }
        return dp[amount] = ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, -1);
        int ans = coin(coins, amount, dp);
        if (ans == INT_MAX) {
            return -1;
        }
        return ans;
    }
};