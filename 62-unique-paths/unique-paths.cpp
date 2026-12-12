// past year solution....
// class Solution {
// public:
//     long long uniquePaths(int m, int n) {
//         int x = max( m , n);
//         int y =  min(m , n);
//         long long ct = 1;
//         int ctt1 = 1;
//         for(int i = (m+n-2); i >= x; --i){
//             ct *= i;
//             if(ctt1 < y){
//                 ct = ct/ctt1;
//             }
//             ctt1++;
//         }
        
//         for(int i = ctt1; i < y; ++i){
//             ct = ct/i;
//         }
        
//         return ct;
//     }
// };

// RECURSION.....
// class Solution {
// public:
//     long long solve(int i , int j){
//         if(i == 0 && j == 0){
//             return 1;
//         }
//         if(i < 0 || j < 0){
//             return 0;
//         }

//         long long up = solve(i-1 , j);
//         long long left = solve(i , j-1);
//         return up + left;
//     }
//     long long uniquePaths(int m, int n) {
        
//        long long x = solve(m-1 , n-1);
//        return x;
//     }
// };

// MEMOIZATATION...............
// class Solution {
// public:
//     long long solve(int i , int j , vector<vector<int>>& dp){
//         if(i == 0 && j == 0){
//             return 1;
//         }
//         if(i < 0 || j < 0){
//             return 0;
//         }
//         if(dp[i][j] != -1){
//             return dp[i][j];
//         }
//         long long up = solve(i-1 , j , dp );
//         long long left = solve(i , j-1 , dp);
//         return dp[i][j] = up + left;
//     }
//     long long uniquePaths(int m, int n) {
//         vector<vector<int>> dp(m , vector<int>(n , -1));

//        long long x = solve(m-1 , n-1 , dp);
//        return x;
//     }
// };


// TABULATION........
class Solution {
public:
    long long uniquePaths(int m, int n){
       vector<vector<long long>> dp(m , vector<long long>(n));
       for(int i = 0; i < m; ++i){
            for(int j  = 0; j < n; ++j){
                if(i == 0 && j == 0 ){
                    dp[0][0] = 1;
                    continue;
                }
                long long up = 0 , left = 0;
                if( i > 0){
                    up = dp[i-1][j];
                }
                if(j > 0){
                    left = dp[i][j-1];
                }
                dp[i][j] = up + left;
            }
       }
       return dp[m-1][n-1];
    }
};