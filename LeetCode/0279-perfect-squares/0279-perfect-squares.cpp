class Solution {
public:
    int solve(int n, vector<int>& pS,vector<int>& dp) {
        if (n == 0) {
            return 0;
        }
        if (n < 0) {
            return 23456789;
        }
        if (dp[n] != -1) {
            return dp[n];
        }
        dp[n] = INT_MAX;
        for (int i = 0; i < pS.size(); i++) {
            dp[n] = min(solve(n - pS[i], pS,dp) + 1, dp[n]);
        }
        return dp[n];
    }

    int numSquares(int n) {
        vector<int> pS;
        vector<int> dp(n+1,-1);

        for (int i = 1; i * i <= n; i++) {
            pS.push_back(i * i);
        }

        return solve(n, pS,dp);
    }
};