// // MEMOISATION....
// class Solution {
// public:
//     int solve(int ind, vector<int>& coins , vector<vector<int>>& dp , int amount){
//         if(ind == 0){
//             if(amount%coins[0] == 0){
//                 return 1;
//             }
//             else{
//                 return 0;
//              }
//         }
//         if(dp[ind][amount] != -1 ){
//             return dp[ind][amount];
//         }
//         int nottake = solve(ind-1 ,coins , dp , amount);
//         int take = 0;
//         if(coins[ind] <= amount){
//             take = solve(ind ,coins , dp , amount- coins[ind]);
//         }
//         return dp[ind][amount] = take + nottake;
//     }
//     int change(int amount, vector<int>& coins) {
//         int n = coins.size();
//         vector<vector<int>> dp(n, vector<int>(amount+1 , -1));
//         return solve(n-1, coins , dp , amount);
//     }
// };


class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<long long>> dp(n, vector<long long>(amount+1 , 0 ));
        for(int i = 0; i <= amount; ++i){
            if(i%coins[0] == 0){
                dp[0][i] = 1;
            }
        }

        //logic
        for(int ind = 1; ind < n; ++ind){
            for(int t = 0; t <=  amount; ++t){
                int nottake = dp[ind-1][t];
                int take = 0;
                if(coins[ind] <= t){
                    take = dp[ind][t- coins[ind]];
                }
                dp[ind][t] = take*1LL + nottake*1LL;
            }
        }
        return dp[n-1][amount];
    }
};