class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.length();
        int m = queries.size();

        int dp[27][27];
        memset(dp, -1, sizeof(dp));
        vector<int>prefix(n,0);
        vector<int>suffix(n,0);
        vector<bool>vis(26,false);
        vector<bool>vis2(26,false);

        unordered_set<int>chk;

        for(int i = 0 ; i < m ; i++){
            int start = (queries[i][0]-'a')*100;
            int end = (queries[i][1]-'a')*1000;
            chk.insert(start+end);
        }

        for(int i = 0 ; i < 26 ; i++){
            for(int j = 0 ; j < 26 ; j++){
                char start = 'a'+i;
                char end = 'a'+j;

                if(chk.find(i*100+j*1000)==chk.end()){
                    continue;
                }



                std::fill(prefix.begin(), prefix.end(), 0);
                std::fill(suffix.begin(), suffix.end(), 0);
                std::fill(vis.begin(), vis.end(), false);
                std::fill(vis2.begin(), vis2.end(), false);


                for(int t = 0 ; t < n ; t++){
                    char curr = s[t];
                    if(curr>=start && curr <= end && !vis[curr-'a']){
                        vis[curr-'a']=true;
                        if(t-1>=0)
                            prefix[t]=prefix[t-1]+1;
                        else
                            prefix[t]=1;
                    }else{
                        if(t-1>=0)
                            prefix[t]=prefix[t-1];
                    }
                }


                for(int t = n-1 ; t >= 0  ; t--){
                    char curr = s[t];
                    if(curr>=start && curr <= end && !vis2[curr-'a']){
                        vis2[curr-'a']=true;
                        if(t+1<n)
                            suffix[t]=suffix[t+1]+1;
                        else
                            suffix[t]=1;
                    }else{
                        if(t+1<n)
                            suffix[t]=suffix[t+1];
                    }
                }

                for(int t = 0 ; t < n-1 ; t++){
                    if(prefix[t]==suffix[t+1]){
                        dp[i][j]=t;
                        break;
                    }
                }

            }
        }

        vector<int>ans;
        for(int i = 0 ; i < m ; i++){
            int start = queries[i][0]-'a';
            int end = queries[i][1]-'a';

            ans.push_back(dp[start][end]);
        }

        return ans;
    }
};