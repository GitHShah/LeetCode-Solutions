class Solution {
public:
    int trapRainWater(vector<vector<int>>& height) {
        int m = height.size();
        int n = height[0].size();

        // height row corner   in the priority queue min heap
        priority_queue<
    pair<int, pair<int, int>>,
    vector<pair<int, pair<int, int>>>,
    greater<pair<int, pair<int, int>>>
> pq;
        vector<vector<bool>>vis(m,vector<bool>(n,false));

        for(int i = 0 ; i < m ; i++){
            pq.push({height[i][0],{i,0}});
            vis[i][0]=true;
            pq.push({height[i][n-1],{i,n-1}});
            vis[i][n-1]=true;
        }

        for(int i = 1 ; i < n-1 ; i++){
            pq.push({height[0][i],{0,i}});
            vis[0][i]=true;
            pq.push({height[m-1][i],{m-1,i}});
            vis[m-1][i]=true;
        }

        int ans = 0 ;
        int dx[4] = {-1,1,0,0};
        int dy[4]={0,0,-1,1};

        while(!pq.empty()){
            int x = pq.top().second.first; //row
            int y = pq.top().second.second; //col
            int weight = pq.top().first;  //height
            pq.pop();


            for(int i = 0 ; i < 4 ; i++){
                int x1 = x + dx[i];
                int y1 = y + dy[i];

                if(x1>=0 && x1 < m && y1 >= 0 && y1 < n && !vis[x1][y1]){
                    vis[x1][y1]=true;
                    int w1 = height[x1][y1]; //neightbour height
                    
                    if(w1<weight){
                        ans+=(weight-w1);
                        pq.push({weight,{x1,y1}});
                        continue;
                    }

                    pq.push({w1,{x1,y1}});
                }
            }
        }
        return ans;
    }
};