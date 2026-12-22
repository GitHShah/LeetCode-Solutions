class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>vis(26,0);
        int cnt = 0 ;

        for(int i = 0 ; i < s.length() ; i++){
            int idx = s[i]-'a';
            if(vis[idx]==0){
                cnt++;
            }
            vis[idx]++;
        }

        if(k>=cnt){
            return 0;
        }

        sort(vis.begin(),vis.end());
        int rem = 0;
        int i = 0;
        int diff = cnt-k;
        while(diff>0){
            if(vis[i]){
                diff--;
            }
            rem+=vis[i];
            i++;
        }

        return rem;
        
        
    }
};