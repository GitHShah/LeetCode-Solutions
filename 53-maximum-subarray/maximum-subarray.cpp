class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = nums[0];
        int final = nums[0];
        for(int i = 1 ; i < nums.size() ; i++){
            sum = max(sum+nums[i],nums[i]);
            final = max(final,sum);
        }
        return final;
    }
};