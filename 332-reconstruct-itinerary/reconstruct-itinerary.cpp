class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        int n = tickets.size();
        using min_pq = priority_queue<string, vector<string>, greater<string>>;
        unordered_map<string, min_pq> adj;

        for(int i = 0 ; i < n ; i++){
            string a = tickets[i][0];
            string b  = tickets[i][1];
            adj[a].push(b);
        }

        string start = "JFK";

        stack<string>st;
        st.push(start);

        vector<string>ans;

        while(!st.empty()){
            string node = st.top();

            if(!adj[node].empty()){
                string next = adj[node].top();
                adj[node].pop();
                st.push(next);
            }else{
                st.pop();
                ans.push_back(node);
            }
        }
        
        reverse(ans.begin(),ans.end());
        return ans;

    }
};