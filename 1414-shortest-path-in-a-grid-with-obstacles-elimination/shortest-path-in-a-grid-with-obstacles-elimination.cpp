class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();

        int dx[4] = {1,-1,0,0};
        int dy[4] = {0,0,1,-1};

        queue<pair<int,pair<int,int>>>q;
        q.push({k,{0,0}});

        if(m==1 && n==1){
            return 0;
        }


        int vis[41][41][1601];
        std::fill_n(&vis[0][0][0], 41 * 41 * 1601, 0);
        vis[0][0][k]=1;

        int cnt = 0;
        while(!q.empty()){
            cnt++;

            int sz = q.size();

            while(sz--){
                int k1 = q.front().first;
            int x = q.front().second.first;
            int y = q.front().second.second;
            q.pop();

            for(int i = 0 ; i < 4 ; i++){
                int x1 = x + dx[i];
                int y1 = y + dy[i];

                if(x1==m-1 && y1==n-1 && k1>=0 ){
                    return cnt;
                }


                if(x1>=0 && x1 < m && y1>=0 && y1 < n){
                    if(grid[x1][y1]==0 &&  !vis[x1][y1][k1]){
                        vis[x1][y1][k1]=1;
                        q.push({k1,{x1,y1}});
                    }
                    else if(grid[x1][y1]==1 && k1-1>=0 &&  !vis[x1][y1][k1-1]){
                        vis[x1][y1][k1-1]=1;
                        q.push({k1-1,{x1,y1}});
                        
                    }
                }
            }




            }



        }

        return -1;
    }
};