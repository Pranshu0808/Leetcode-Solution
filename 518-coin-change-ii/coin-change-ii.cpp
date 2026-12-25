// MEMOISATION....
class Solution {
public:
    int solve(int ind, vector<int>& coins , vector<vector<int>>& dp , int amount){
        if(ind == 0){
            if(amount%coins[0] == 0){
                return 1;
            }
            else{
                return 0;
            }
        }
        if(dp[ind][amount] != -1 ){
            return dp[ind][amount];
        }
        int nottake = solve(ind-1 ,coins , dp , amount);
        int take = 0;
        if(coins[ind] <= amount){
            take = solve(ind ,coins , dp , amount- coins[ind]);
        }
        return dp[ind][amount] = take + nottake;
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1 , -1));
        return solve(n-1, coins , dp , amount);
    }
};


// class Solution {
// public:
//     int change(int amount, vector<int>& coins) {
//         int n = coins.size();
//         vector<vector<int>> dp(n, vector<int>(amount+1 , -1))
//     }
// };