class Solution {
public:
    int climbStairs(int n) {
        // return recursive(n);

        vector<int> dp(n+1, -1);
        // return usingMemoization(n, dp);
        return usingTabulation(n, dp);
    }

    // Memoization
    int usingMemoization(int n, vector<int>& dp) {
        if(n <= 1) return 1;

        if(dp[n] != -1) return dp[n];
        return dp[n] = usingMemoization(n-1, dp) + usingMemoization(n-2, dp);
    }

    // Tabulation
    int usingTabulation(int n, vector<int>& dp) {
        if(n <= 1) return 1;

        // dp[0] = 1; dp[1] = 1;
        // for(int i = 2; i <= n; i++) {
        //     dp[i] = dp[i-1] + dp[i-2];
        // }

        // return dp[n];

        int prev1 = 1, prev2 = 1;
        for(int i = 2; i <= n; i++) {
            int curr = prev1 + prev2;
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }

    // recursive way -> Give TLE
    int recursive(int n) {
        if(n <= 1) return 1;

        return recursive(n-1) + recursive(n-2);
    }
};