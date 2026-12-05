class Solution {
public:
    int n;
    int dx[4] = {1,-1,0,0};
    int dy[4] = {0,0,1,-1};

    int dfs(vector<vector<int>>& grid, int x , int y , int temp){
        if(x<0 || x >=n || y < 0 || y >=n || grid[x][y]!=1){
            return 0;
        }

        grid[x][y]=temp;
        int cnt = 1 ;

        for(int i = 0 ; i < 4; i++){
            int x1 = x + dx[i];
            int y1 = y + dy[i];
            cnt+=dfs(grid,x1,y1,temp);
        }

        return cnt;
    }

    int largestIsland(vector<vector<int>>& grid) {
        n = grid.size();
        int temp = 2 ;
        int ans = INT_MIN;

        vector<int>dp(300000,-1);

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j]==1){
                    int area_now = dfs(grid,i,j,temp);
                    dp[temp]=area_now;
                    ans = max(dp[temp],ans);
                    temp++;
                }
            }
        }

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j]==0){
                    set<int>neighbour;
                    for(int k = 0 ; k < 4 ; k++){
                        int x1 = i + dx[k];
                        int y1 = j + dy[k];

                        if(x1>= 0 && x1< n && y1>=0 && y1 < n && grid[x1][y1]>=2){
                            neighbour.insert(grid[x1][y1]);
                        }
                    }

                    int help = 1;
                    for(auto &it : neighbour){
                        help+=dp[it];
                    }

                    ans = max(help,ans);


                }



            }


        }

        return ans;
    }
};