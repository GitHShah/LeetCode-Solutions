class Solution {
public:
    typedef long long ll;
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        // n3  solution will accept
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;

        if(n<=3){
            return ans;
        }

        for(int i = 0 ; i < n-3 ; i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }

            for(int j = i+1 ; j < n-2 ; j++){
                if(j-1>i && nums[j]==nums[j-1])
                    continue;

                int k = j+1 ; 
                int t = n-1 ;

                while(k<t){
                    int val1 = nums[i];
                    int val2 = nums[j];
                    int val3 = nums[k];
                    int val4 = nums[t];

                    long long sum = (ll)val1 + (ll)val2 + (ll)val3 + (ll)val4;

                    if(sum==target){
                        ans.push_back({val1,val2,val3,val4});
                        k++;
                        t--;

                        while(k<=t && nums[k]==nums[k-1])
                            k++;
                        while(t>=k && nums[t]==nums[t+1])
                            t--;
                    }else if (sum < target){
                        k++;
                    }else{
                        t--;
                    }
                }
                


            }

        }

        return ans;


    }
};