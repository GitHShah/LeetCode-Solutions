class Solution {
public:

    int sumOfPrimesInRange(int n) {
        vector<int>prime(1001,0);

        prime[0]=-1;
        prime[1]=-1;

        for(int i = 2 ; i < 1001 ; i++){
            prime[i]=i;
        }

        for(int i = 2 ; i*i < 1001 ; i++){
            for(int j = i*i ; j < 1001 ; j+=i){
                if(prime[j]==j){
                    prime[j]=i;
                }
            }
        }

        int temp = n;
        int rev = 0 ;

        while(temp){
            rev = rev*10 + (temp%10);
            temp=temp/10;
        }

        int ans = 0 ;

        int left = min(rev,n);
        int right = max(rev,n);

        for(int i = left ; i <= right ; i++){
            if(prime[i]==i){
                ans+=i;
            }
        }

        return ans;


    }
};