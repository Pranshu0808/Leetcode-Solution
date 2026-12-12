

class Solution {
public:
        int solve(int i , int j , vector<vector<int>>& mat , vector<vector<int>>& dp){
        if(i == 0 && j == 0){
            return mat[0][0];
        }
        if(i < 0 || j < 0){
            return 1e8;
        }
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        int up = mat[i][j] + solve(i-1 ,j , mat , dp);
        int left = mat[i][j] + solve(i , j-1 , mat , dp);
        return dp[i][j] = min(up , left);
    }
    int minPathSum(vector<vector<int>>& matrix) {
       int n = matrix.size(); 
         int m = matrix[0].size();
        vector<vector<int>> dp(n , vector<int>(m , -1));
        return solve(n-1 , m-1 , matrix , dp);
    }
};

// SPACE OPTIMISTION........
// class Solution {
// public:
//     int minPathSum(vector<vector<int>>& grid) {
//         int m = grid.size();
//         int n = grid[0].size();
//         vector<int> pre(m, grid[0][0]);
//         vector<int> cur(m, 0);
//         for (int i = 1; i < m; i++)
//             pre[i] = pre[i - 1] + grid[i][0];
//         for (int j = 1; j < n; j++) { 
//             cur[0] = pre[0] + grid[0][j]; 
//             for (int i = 1; i < m; i++)
//                 cur[i] = min(cur[i - 1], pre[i]) + grid[i][j];
//             swap(pre, cur); 
//         }
//         return pre[m - 1];
//     }
// };