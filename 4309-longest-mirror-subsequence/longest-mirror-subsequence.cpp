class Solution {
public:
    vector<int>nums;
    int dp[51][51][2001];
    int solve(int l , int r , int diff){
        if(l>r){
            if(diff==0){
                return 0;
            }
            return -20000;
        }

        if(l==r){
            if(diff==0){
                return 1;
            }
            return -20000;
        }


        if(dp[l][r][diff+1000]!=-1){
            return dp[l][r][diff+1000];
        }

        int ans1 = solve(l+1,r,diff);
        int ans2 = solve(l,r-1,diff);
        int ans3 = 2+solve(l+1,r-1,diff+nums[l]-nums[r]);

        return dp[l][r][diff+1000] = max({ans1,ans2,ans3});

    }

    int longestMirrorSubsequence(vector<int>& num) {
        for(int i = 0 ; i < num.size() ; i++){
            num[i]+=20;
        }
        nums=num;
        int n = nums.size();
        memset(dp, -1, sizeof(dp));
        return solve(0,n-1,0);
    }
};