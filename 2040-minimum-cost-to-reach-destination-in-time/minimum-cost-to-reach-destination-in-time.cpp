class Solution {
public:
    int n ;
    vector<vector<pair<int,int>>>adj;
    vector<vector<int>> dp;
    vector<int> passing;

    int solve(int node , int left ){
        if(left<0){
            return INT_MAX;
        }

        if(node==n-1){
            return passing[node];
        }

        if(dp[node][left]!=-1){
            return dp[node][left];
        }

        int temp = INT_MAX;

        for(auto &it : adj[node]){
            int next = it.first;
            int weight = it.second;

            if(left>=weight){
                int calc = solve(next,left-weight);
                if(calc!=INT_MAX){
                    temp = min(calc+passing[node],temp);
                }
            }
        }

        return dp[node][left]=temp;
    }
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& pass) {
        passing = pass;
        n = passing.size();
        adj.assign(n + 1, {});
        dp.assign(n + 1, vector<int>(maxTime + 1, -1));

        for(int i = 0 ; i < edges.size() ; i++){
            int a = edges[i][0];
            int b = edges[i][1];
            int w = edges[i][2];

            adj[a].push_back({b,w});
            adj[b].push_back({a,w});
        }

        int ans = solve(0,maxTime);
        
        if(ans==INT_MAX)
            return -1;

        return ans;

        

        
    }
};