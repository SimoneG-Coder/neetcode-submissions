class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(int num: nums){
            sum += num;
        }

        if(abs(target) > sum || (sum + target) %2 != 0) return 0;
        
        int value = (target + sum)/2;
        vector<int> dp(value + 1, 0);

        dp[0] = 1;
        for(int num: nums){
            for(int i = value; i >= num; i--){
                dp[i] += dp[i - num];
            }
        }
        return dp[value];
    }
};
