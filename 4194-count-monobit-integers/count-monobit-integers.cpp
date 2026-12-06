class Solution {
public:
    int countMonobit(int n) {
        int ans = 0 ;
        int i = 0 ;
        while(((1<<i)-1)<=n){
            ans++;
            i++;
        }
        return ans;
    }
};