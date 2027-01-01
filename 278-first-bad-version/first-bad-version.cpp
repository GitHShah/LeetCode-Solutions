// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long low = 1 ; 
        long long high = n ; 
        int ans = -1;

        while(low<=high){
            int mid = low + (high-low)/2;
            bool chk = isBadVersion(mid);

            if(chk){
                ans = mid ; 
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }

        return ans;


    }
};