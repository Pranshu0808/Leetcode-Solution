class Solution {
public:
    bool f = false;
    int solve(int ind , vector<int>& nums , vector<int>& dp){
        if(ind <  0 && f == false){
            return 0;
        }
        if(ind <=  0 && f == true){
            return 0;
        }
        if(ind == 1 && f == true){
            return nums[1];
        }
        if(ind == 0 && f == false){
            return nums[0];
        }
        if(dp[ind] != -1){
            return dp[ind];
        }
        int take = nums[ind];
        if(ind > 1){
            take +=  solve(ind-2, nums, dp);
        }
       int nottake = solve(ind-1, nums, dp);
        return dp[ind] = max(take , nottake);
    }
    int rob(vector<int>& nums){
        int n = nums.size();
        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        if(n == 1){
            return nums[0];
        }

        int max1 = solve(n-2 , nums , dp1);
        f = true;

        int max2 = solve(n-1 , nums , dp2);
        
        return max(max1 , max2);
    }
};