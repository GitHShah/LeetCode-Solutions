class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi = 1e5;
        long long mini = -1*1e5;
        sort(nums.begin(),nums.end());

        long long temp1 = (long long)nums[0]*(long long)nums[1]*maxi;
        long long temp2 = (long long)nums[0]*(long long)nums[n-1]*mini;
        long long temp3 = (long long)nums[n-2]*(long long)nums[n-1]*maxi;

        return max({temp1,temp2,temp3});







    }
};