class Solution {
public:
    long long incremovableSubarrayCount(vector<int>& nums) {
        long long n = nums.size();
        long long left = 0  ;

        while(left< n-1 && nums[left]<nums[left+1]){
            left++;
        }

        if(left==n-1){
            return ((n)*(n+1))/2;
        }

        long long ans = left+2;

        for(int j = n-1 ; j > 0 ; j--){
            int val = nums[j];

            while(left>=0 && nums[left]>=nums[j] ){
                left--;
            }

            ans+=(left+2);

            if(nums[j-1]>=nums[j]){
                break;
            }
        }

        return ans;

    }
};