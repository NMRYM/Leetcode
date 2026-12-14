class Solution {
public:

    int f(int i, int j1, int j2,vector<vector<vector<int>>>& dp, vector<vector<int>>& grid, int n ,int m ){
        if(j1<0 || j2<0|| j1>=m || j2>=m){
            return -1e8;
        }

        if(dp[i][j1][j2] != -1){
            return dp[i][j1][j2];
        }

        if(i== n-1){
            if(j1==j2){
                return dp[i][j1][j2] =grid[i][j1];
            }else{
                return dp[i][j1][j2] = grid[i][j1]+ grid[i][j2];
            }
        }
        int maxi=0;

        for(int d1 = -1 ; d1<2; d1++){
            for(int d2 = -1; d2 <2 ;d2++){
                if(j1== j2){
                    maxi = max(maxi, grid[i][j1] + f(i+1, j1+d1, j2+d2, dp, grid, n,m));
                }else{
                    maxi = max(maxi, grid[i][j1]+grid[i][j2] + f(i+1, j1+d1, j2+d2, dp, grid, n,m));
                }
            }
        }
        return dp[i][j1][j2] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size(), m= grid[0].size();

        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m,-1)));
        f(0,0,m-1,dp,grid,n,m);
        return dp[0][0][m-1];
    }
};