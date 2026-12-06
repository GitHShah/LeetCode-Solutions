class Solution {
public:
    int countMonobit(int n) {
        int ans = 1;
        for(int i = 1 ; i <= n ; i++){
            bool chk1 = false;
            bool chk = true;
            for(int j = 16 ; j >= 0 ; j--){
                if((1<<j)&i){
                    chk1 = true;
                }else if(chk1){
                    chk = false;
                    break;
                }
            }

            if(chk){
                ans++;
            }
        }

        return ans;
    }
};