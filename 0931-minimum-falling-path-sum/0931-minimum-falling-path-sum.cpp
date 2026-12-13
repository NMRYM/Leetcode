class Solution {
public:

    int f(int i , int j , vector<vector<int>>& mat, vector<vector<int>>& dp, int n, int m){
        if(j<0 || j>=m){
            return 1e9;
        }
        if(i == n-1){
            return dp[i][j] = mat[n-1][j];
        }
        
        if(dp[i][j] !=-1e9){
            return dp[i][j];
        }
        int left =1e9;
        if(j!=0) left = mat[i][j] + f(i+1, j-1, mat, dp, n,m);
        
        int right =1e9;
        int down= mat[i][j] + f(i+1, j , mat, dp, n,m);
        if(j<m-1)  right = mat[i][j] + f(i+1,j+1, mat, dp, n,m);
        
        return dp[i][j] = min({left, down, right});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();
       vector<vector<int>> dp(n, vector<int>(m,-1e9));
       
       
    
       int mini =1e9;
       for (int col = 0; col < m; col++) {
                   mini = min(mini, f(0, col, matrix, dp, n, m));
               }
       return mini;
    }
};