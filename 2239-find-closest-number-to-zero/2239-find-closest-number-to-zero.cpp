class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int n = nums.size();
        int res = nums[0];

        for(int i=1; i<n; i++){
            if(abs(nums[i]) < abs(res)){
                res=nums[i];
            }
            else if(abs(nums[i]) == abs(res)){
                if(nums[i] > res){
                    res = nums[i];
                }
            }
        }
        return res;
    }
};