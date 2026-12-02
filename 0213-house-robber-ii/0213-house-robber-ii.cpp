class Solution {
public:
    int robber(vector<int>& nums, int st, int end){
        int n = end - st+1;
        if(n == 1){
            return nums[st];
        }
        if(n == 2){
            return max(nums[st], nums[st+1]);
        }
        vector<int> dp(n);

        dp[0] = nums[st];
        dp[1] = max(nums[st], nums[st+1]);

        for(int i=2; i<n; i++){
            dp[i] = max(dp[i-1], dp[i-2] + nums[st + i]);
        }
        return dp[n-1];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1){
            return nums[0];
        }
        int pick = robber(nums, 0, n-2);
        int notPick = robber(nums, 1, n-1);

        return max(pick, notPick);
    }
};