class Solution {
public:
bool helper(vector<int>& nums,vector<vector<int>>& dp, int sum, int n ){

        for (int i = 0; i < n; i++) {
                dp[i][0] = true;
            }
        
        if (nums[0] <= sum) {
            dp[0][nums[0]] = true;
        }
    for(int i = 1 ; i < n ; i++)
    {for(int j =sum; j>=1; j--){
        

        bool nottake = dp[i-1][j];
        bool take= false;
        if(j >=nums[i]){
            take= dp[i-1][j-nums[i]];
        }

        dp[i][j]= take||nottake;
    }}
    return dp[n-1][sum];
    
}
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int n : nums){
            sum+= n;
        }

        if(sum%2!=0){
            return false;
        }
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(sum/2+1,0));
        return helper(nums,dp,sum/2,n);
    }
};