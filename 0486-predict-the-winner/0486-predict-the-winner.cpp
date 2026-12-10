class Solution {
public:
    int winner(int i, int j, vector<int>& nums){
        if(i>j){
            return 0;
        }
        if(i == j){
            return nums[i];
        }
        int left = nums[i] + min(winner(i+2, j, nums), winner(i+1, j-1, nums));
        int right = nums[j] + min(winner(i, j-2, nums), winner(i+1, j-1, nums));
        return max(left, right);
    }
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();
        int total = 0;

        for(int i=0; i<n; i++){
            total += nums[i];
        }
        int p1 = winner(0, n-1, nums);
        int p2 = total - p1;
        return p1 >= p2;
    }
};