class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        // case iii;

        int pos = -1;
        for(int i = n-1 ; i >= 1 ; i--){
            if(nums[i-1]<nums[i]){
                pos = i-1 ;
                break;
            }
        }

        if(pos==-1){
            reverse(nums.begin(),nums.end());
            return;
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