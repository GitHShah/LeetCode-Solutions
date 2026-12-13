class Solution {
public:
    vector<bool>sieve;
    vector<vector<int>>dp;
    int solve(int idx , int last , vector<int>&nums){
        int n = nums.size();
        if(idx==n){
            return 0;
        }

        if(dp[idx][last+1]!=-1){
            return dp[idx][last+1];
        }

        long long skip = solve(idx+1,last,nums);
        long long take = 0;

        if(last==-1){
            take = 1 + solve(idx+1,idx,nums);
        }
        
        
        if(last!=-1){
            long long diff = abs(nums[idx]-nums[last]);
            if(sieve[diff])
                take = 1 + solve(idx+1,idx,nums);
        }

        return dp[idx][last+1]=max(skip,take);
        
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int mini = *min_element(nums.begin(),nums.end());
        int maxi = *max_element(nums.begin(),nums.end());
        int final_diff = maxi - mini ;
        sieve.assign(final_diff + 2, true);
        sieve[0]=false;
        sieve[1]=false;

        dp.assign(n+2, vector<int>(n + 2, -1));

        for(int i = 2 ; i*i <= final_diff ; i++){
            if(sieve[i]){
                for(int j = i*i ; j <= final_diff ; j+=i){
                    sieve[j]=false;
                }
            }
        }
        
        return solve(0,-1,nums);
    }
};