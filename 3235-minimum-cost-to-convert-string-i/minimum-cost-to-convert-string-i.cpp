class Solution {
public:

    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        // dijstra or floyd warshall ???
        int n = source.length();
        int m = original.size();

        vector<vector<long long>>dist(26,vector<long long>(26,LLONG_MAX));

        for(int i = 0 ; i < 26 ; i++){
            dist[i][i]=0;
        }

        for(int i = 0 ; i < m ; i++){
            int a = original[i]-'a';
            int b = changed[i]-'a' ; 

            dist[a][b]=min(dist[a][b],(long long)cost[i]);
        }

        for(int k = 0 ; k < 26 ; k++){
            for(int i = 0 ; i < 26 ; i++ ){
                for(int j = 0 ; j < 26 ; j++){
                    if(dist[i][k]!=LLONG_MAX && dist[k][j]!=LLONG_MAX)
                        dist[i][j] = min(dist[i][j],dist[i][k]+dist[k][j]);
                }
            }
        }

        long long ans = 0 ;

        for(int i = 0  ; i < n ; i++){
            if(source[i]!=target[i]){
                long long val = dist[source[i]-'a'][target[i]-'a'];
                if(val==LLONG_MAX)
                    return -1;
                ans+=dist[source[i]-'a'][target[i]-'a'];
            }
        }

        return ans;


    }
};