class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int ans = nums[0];
        int cnt = 1 ;

        // boyer moore algorithm .....
        for(int i = 1 ; i < n ; i++){
            int val = nums[i];
            if(val==ans){
                cnt++;
            }else{
                cnt--;
            }

            if(cnt<0){
                ans = val;
                cnt = 1;
            }

        }

        return ans;

    }
};