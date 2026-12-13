class Solution {
public:
    int dp[50][50][50][50];
    int n;

    int solve(int r1 , int c1 , int r2 , int c2,vector<vector<int>>& grid){
        if(r1>=n || r2 >= n || c1 >= n || c2 >= n || grid[r1][c1]==-1 || grid[r2][c2]==-1){
            return INT_MIN;
        }

        if(r1==n-1 && c1==n-1){
            return grid[r1][c1];
        }

        if(dp[r1][c1][r2][c2]!=-1){
            return dp[r1][c1][r2][c2];
        }

        int val1 = grid[r1][c1];
        int val2 = grid[r2][c2];

        int cherry = val1 + val2 ;
        grid[r1][c1]=0;
        grid[r2][c2]=0;

        if(r1==r2 && c1==c2){
            cherry = cherry/2;
        }

        int p1 = solve(r1+1,c1,r2+1,c2,grid);
        int p2 = solve(r1+1,c1,r2,c2+1,grid);
        int p3 = solve(r1,c1+1,r2,c2+1,grid);
        int p4 = solve(r1,c1+1,r2+1,c2,grid);

        int maxi = max({p1,p2,p3,p4});

        grid[r1][c1]=val1;
        grid[r2][c2]=val2;

        if(maxi==INT_MIN)
            return dp[r1][c1][r2][c2]=INT_MIN;

        return dp[r1][c1][r2][c2]=cherry+maxi;



    }
    int cherryPickup(vector<vector<int>>& grid) {
        n = grid.size();
        memset(dp,-1,sizeof(dp));
        int temp =  solve(0,0,0,0,grid);

        if(temp==INT_MIN)
            return 0;
        return temp;
    }
};