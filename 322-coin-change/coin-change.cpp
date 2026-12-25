// MEMOISATION.........
class Solution {
public:
    int solve(int ind , vector<int>& coins, vector<vector<int>>& dp,  int amount){
        if(ind == 0){
            if(amount%coins[ind] == 0){
                return amount/coins[ind];
            }
            else{
                return 1e9;
            }
        }
        if(dp[ind][amount] != -1){
            return dp[ind][amount];
        }
        int nottake = 0 + solve(ind -1 , coins , dp , amount);
        int take = INT_MAX;
        if(coins[ind] <= amount){
            take = 1 + solve(ind , coins , dp , amount-coins[ind]);
        }
        return dp[ind][amount] = min(take , nottake);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n , vector<int>(amount+1 , -1));
        int ans =  solve(n-1 , coins , dp , amount);
        if(ans >= 1e9){
            return -1;
        }
        return ans;
    }
};


// class Solution {
// public:
//     int coinChange(vector<int>& coins, int amount) {
        
//     }
// };