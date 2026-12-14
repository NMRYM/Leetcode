class Solution {
public:

   
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size(), m= grid[0].size();

        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m,0)));
        int maxi =-1e8;
        for(int i = n-1 ; i >=0 ;i--){
            for(int j1 = m-1 ; j1 >=0 ; j1--){
                for(int j2 = m-1; j2 >=0 ;j2--){

                    int cherries = (j1 == j2) ? grid[i][j1] : grid[i][j1] + grid[i][j2];

                    if(i== n-1){
                        dp[i][j1][j2] = cherries;
                        continue;
                    }
                     maxi =-1e8;
                    for(int d1 = -1 ; d1<2; d1++){
                        for(int d2 = -1; d2 <2 ;d2++){
                            int nj1 = j1 + d1;
                                int nj2 = j2 + d2;
                                if (nj1 >= 0 && nj1 < m && nj2 >= 0 && nj2 < m) {
                                    maxi = max(maxi, cherries + dp[i + 1][nj1][nj2]);
                                }
                        }
                    }
                    dp[i][j1][j2] = maxi;
                }
            }
            
        }

        
        return dp[0][0][m-1];
    }
};