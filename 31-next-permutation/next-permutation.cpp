class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        // if increasing case i 
            // just interchange last two element
        if(n==1)
            return ;

        bool inc = true;
        for(int i = 0 ; i < (n-1) ; i++){
            inc = inc & (nums[i]<=nums[i+1]);
        }

        if(inc){
            swap(nums[n-2],nums[n-1]);
            return;
        }

        // if decreasing case ii 
            // reverse and return 
        bool dec = true;
        for(int i = n-1 ; i>=1 ; i--){
            dec = dec & (nums[i-1]>=nums[i]);
        }

        if(dec){
            reverse(nums.begin(),nums.end());
            return;
        }
        
        // case iii;

        int pos = -1;
        for(int i = n-1 ; i >= 1 ; i--){
            if(nums[i-1]<nums[i]){
                pos = i-1 ;
                break;
            }
        }

        int mini_pos = pos+1;
        int val = nums[pos];
        int mini = nums[pos+1];

        for(int i = pos+1 ; i < n ; i++){
            if(nums[i]>val && nums[i]< mini){
                mini = nums[i];
                mini_pos =  i ;
            }
        }

        swap(nums[pos],nums[mini_pos]);
        std::sort(nums.begin() + pos + 1, nums.end());


        
    }
};