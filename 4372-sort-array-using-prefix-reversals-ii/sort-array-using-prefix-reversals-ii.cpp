class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size();
        string target =  "";
        string start = "";

        for(int i = 0 ; i < n ; i++){
            char ch = '0'+ i ;
            target.push_back(ch);
        }

        for(int i = 0 ; i < n ; i++){
            char ch = '0'+ nums[i] ;
            start.push_back(ch);
        }

        unordered_map<string,int>dist;
        dist[start]=0;

        using P = pair<int, string>;
        priority_queue<P, vector<P>, greater<P>> pq;

        pq.push({0,start});

        while(!pq.empty()){
            string parent = pq.top().second;
            int val = pq.top().first;
            pq.pop();

            for(int i = 0 ; i < pre.size() ; i++){
                string temp = parent;
                std::reverse(temp.begin(), temp.begin() + std::min(pre[i], (int)temp.size()));
                int new_cost = val + cost[i];

                if(dist.find(temp)==dist.end()){
                    dist[temp]=new_cost;
                    pq.push({dist[temp],temp});
                    continue;
                }else if(dist[temp]>new_cost){
                    dist[temp]=new_cost;
                    pq.push({dist[temp],temp});
                    continue;
                }
            }

        }


        if(dist.find(target)==dist.end()){
            return -1;
        }

        return dist[target];



    }
};