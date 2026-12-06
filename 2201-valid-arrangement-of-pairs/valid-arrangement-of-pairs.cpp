class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // Hierholzer finds Euler path
        int n = pairs.size();
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>out;
        unordered_map<int,int>indeg;

        for(int i = 0 ; i < n ; i++){
            int a = pairs[i][0];
            int b  = pairs[i][1];
            out[a]++;
            indeg[b]++;
            adj[a].push_back(b);
        }

        int start = pairs[0][0];

        for(auto &it : adj){
            if(out[it.first]-indeg[it.first]==1){
                start = it.first;
                break;
            }
        }

        stack<int>st;
        st.push(start);

        vector<int>ans;


        while(!st.empty()){
            int node = st.top();

            if(!adj[node].empty()){
                int next = adj[node].back();
                adj[node].pop_back();
                st.push(next);
            }else{
                st.pop();
                ans.push_back(node);
            }
        }

        reverse(ans.begin(),ans.end());

        vector<vector<int>>final;

        for(int i = 0 ; i < ans.size()-1 ; i+=1){
            int a = ans[i];
            int b = ans[i+1];

            final.push_back({a,b});

        }

        return final;
    }
};