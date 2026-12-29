class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1, -1));
        return solve(0, amount, coins, dp);
    }

    int solve(int i, int rem, vector<int>& coins, vector<vector<int>>& dp){
        if(rem == 0) return 1;

        if(i>=coins.size() || rem<0) return 0;

        if(dp[i][rem] != -1) return dp[i][rem];

        int include = solve(i, rem-coins[i], coins, dp);
        int exclude = solve(i+1, rem, coins, dp);

        return dp[i][rem] = include + exclude;
    }
};
