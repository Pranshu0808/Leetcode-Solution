
// MEMOIZATION.......
class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& a,
              vector<vector<int>>& dp) {

        int n = a.size();

        if(j < 0 || j >= n) {
            return 1e9;
        }

        if(i == n-1) {
            return a[i][j];
        }

        if(dp[i][j] != INT_MAX) {
            return dp[i][j];
        }
        int d = a[i][j] + solve(i+1, j, a, dp);
        int ld = a[i][j] + solve(i+1, j-1, a, dp);
        int rd = a[i][j] + solve(i+1, j+1, a, dp);
        return dp[i][j] = min(d, min(ld, rd));
    }

    int minFallingPathSum(vector<vector<int>>& a) {
        int n = a.size();

        vector<vector<int>> dp(n, vector<int>(n, INT_MAX));
        int ans = INT_MAX;
        for(int j = 0; j < n; j++) {
            ans = min(ans, solve(0, j, a, dp));
        }
        return ans;
    }
};

// TABULATION...........
// class Solution {
// public:

//     int minFallingPathSum(vector<vector<int>>& matrix) {
        
//     }
// };