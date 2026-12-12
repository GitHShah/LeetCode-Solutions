class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();

        if(n>m){
            return false;
        }


        vector<int>prefix(n,INT_MAX);
        vector<int>suffix(n,-1);

        int i = 0 ;
        for(int j = 0 ; j < m ; j++){
            if(s[i]==t[j]){
                prefix[i]=j;
                i++;
            }

            if(i==n){
                break;
            }
        }

        i = n-1 ;
        for(int j = m-1 ; j >= 0 ; j--){
            if(s[i]==t[j]){
                suffix[i]=j;
                i--;
            }

            if(i==-1){
                break;
            }
        }

        bool chk = false;

        for(int j = 0 ; j < n ; j++){
            long long left = INT_MAX;
            long long right = -1;

            if(j+1<n){
                right = suffix[j+1];
            }

            if(j-1>=0){
                left = prefix[j-1];
            }



            long long diff = right - left;
            if(diff>=2){
                chk = true;
                break;
            }


        }

        if(chk){
            return chk;
        }

        string temp = s;
        s[0] = t[0];

        i = 0 ;
        for(int j = 0 ; j < m ; j++){
            if(s[i]==t[j]){
                i++;
            }

            if(i==n){
                break;
            }
        }

        if(i==n){
            chk = true;
        }

        s = temp;
        s[n-1]=t[m-1];

        i = n-1 ;
        for(int j = m-1 ; j >= 0 ; j--){
            if(s[i]==t[j]){
                i--;
            }
            if(i==-1){
                break;
            }
        }

        if(i==-1){
            chk = true;
        }



        return chk;


    }
};