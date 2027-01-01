class Solution {
public:
    int numDecodings(string s) {
        int n = s.length();
        if(n==0 || s[0]=='0') return 0;
        vector<int> dp(n+1, 0);
        dp[0] = 1;
        dp[1] = 1;

        for(int i=2; i<=n; i++){
            int oneDgt = stoi(s.substr(i-1, 1));
            if(oneDgt >= 1 && oneDgt <= 9) dp[i] += dp[i-1];

            int twoDgt = stoi(s.substr(i-2, 2));
            if(twoDgt >=10 && twoDgt <= 26) dp[i] += dp[i-2];
        }
        return dp[n];
    }
};
