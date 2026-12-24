class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1, amount+1);

        dp[0] = 0;
        for(int i=1; i<=amount; i++){
            for(int j=0; j<coins.size(); j++){
                int diff = i - coins[j];
                if(diff>=0){
                    dp[i] = min(dp[i], dp[diff] + 1);
                }
            }
        }
        return dp[amount] == amount+1? -1 : dp[amount]; 
    }
};
