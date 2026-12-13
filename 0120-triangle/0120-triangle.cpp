class Solution {
public:
#define triangle a
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<int> curr(n,0), front(n,0);

        for(int i = n -1; i>=0 ;i--){
            for(int j = i ; j>=0 ; j--){
                if(i == n-1){
                    curr[j] = a[i][j];
                    continue;
                }

                int d = a[i][j] +front[j];
                int dg = a[i][j] + front[j+1];

                curr[j] = min(d,dg);
            }
            front =curr;
        }

        return front[0];
    }
};