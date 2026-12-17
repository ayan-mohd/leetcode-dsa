class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prev = 0;
        int res = 1;

        int i = 0;
        while(i < n){
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
            }
            int s = j-i+1;
            res = max(res, min(s+1, n));

            if(i >= 2){
                bool left = (nums[i-2] <= nums[i]);
                bool curr = (i+1 < n) && (nums[i-1] <= nums[i+1]);
                if(left || curr){
                    res = max(res, prev + s);
                }
            }
            prev = s;
            i = j+1;
        }
        return res;
    }
};