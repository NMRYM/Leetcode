class Solution {
public:

    
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();
       vector<vector<int>> dp(n, vector<int>(m,-1e9));
       
       for(int i = n-1 ; i>=0 ; i--){
        for(int j = m-1 ; j >=0; j--){
            if(i == n-1){
                 dp[i][j] = matrix[n-1][j];
                 continue;
            }
             int left =1e9;
            if(j!=0) left = matrix[i][j] + dp[i+1][j-1];
            
            int right =1e9;
            int down= matrix[i][j] + dp[i+1][j];
            if(j<m-1)  right = matrix[i][j] + dp[i+1][j+1];
            
            dp[i][j] = min({left, down, right});

        }
       }
    
       int mini =1e9;
       for (int col = 0; col < m; col++) {
                   mini = min(mini, dp[0][col]);
               }
       return mini;
    }
};