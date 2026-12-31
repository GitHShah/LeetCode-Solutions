class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        // prefix && suffix approx and cnt negative numbers also;;;
        long long ans = INT_MIN;
        long long prod = 1 ; 

        for(int i = 0 ; i < n ; i++){
            long long val = nums[i];
            if(val==0){
                ans = max(val,ans);
                prod = 1;
            }else{
                prod*=nums[i];
                ans = max(prod,ans);
            }
        }

        prod = 1;

        for(int i = n-1 ; i >= 0  ; i--){
            long long val = nums[i];
            if(val==0){
                ans = max(val,ans);
                prod = 1;
            }else{
                prod*=nums[i];
                ans = max(prod,ans);
            }
        }

        return ans;

    }
};