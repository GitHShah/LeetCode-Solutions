class Solution {
public:
    long long maxSpending(vector<vector<int>>& values) {
        int m = values.size();
        int n = values[0].size();
        long long ans = 0;

        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;

        for(int i = 0 ; i < m ; i++){
            pq.push({values[i][n-1],{i,n-1}});
        }

        long long d = 0 ;
        while(!pq.empty()){
            d++;
            int row_idx = pq.top().second.first;
            int col_idx = pq.top().second.second;
            long long parent_val = pq.top().first;
            pq.pop();

            ans+=parent_val*d;

            int new_col = col_idx - 1 ;
            if(new_col==-1){
                continue;
            }

            pq.push({values[row_idx][new_col],{row_idx,new_col}});
        }

        return ans;
    }
};
