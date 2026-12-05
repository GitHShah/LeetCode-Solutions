class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        long long temp = k ;
        long long sum = 0 ;


        for(auto &it : nums){
            sum+=it;
        }

        if(sum==k){
            return {};
        }

        if(sum<k){
            return nums;
        }

        vector<int>ans;
        sort(nums.begin(),nums.end());
        int mini = nums[0];
        int maxi = nums[n-1];



        for(int i = 0 ; i < n ; i++){
            if(temp==nums[i]){
                if(nums[i]==maxi){

                    if(nums[0]==nums[n-1]){
                        return {};
                    }
                    swap(nums[0],nums[n-1]);
                    break;
                }

                swap(nums[i],nums[n-1]);
                break;

            }

            temp-=nums[i];
        }

        return nums;


    }
};