class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;

        for(int i = 0 ; i < (n-2) ; i++){
            int val = nums[i];
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }

            int j = i+1 ;
            int k = n-1 ;

            while(j<k){
                int val = -nums[i];
                if(nums[j]+nums[k]==val){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;

                    while(j<n && nums[j]==nums[j-1]){
                        j++;
                    }

                    while(k>=j && nums[k]==nums[k+1]){
                        k--;
                    }
                }else if(nums[j]+nums[k]<val){
                    j++;
                    while(j<n && nums[j]==nums[j-1]){
                        j++;
                    }
                }else{
                    k--;
                    while(k>=j && nums[k]==nums[k+1]){
                        k--;
                    }
                }
            }
        }

        return ans;

    }
};