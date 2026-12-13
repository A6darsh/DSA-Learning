class Solution {
public:
    int climbStairs(int n) {
        // return recursive(n);

        vector<int> dp(n+1, -1);
        return usingDP(n, dp);
    }

    // Memoization
    int usingDP(int n, vector<int>& dp) {
        if(n <= 1) return 1;

        if(dp[n] != -1) return dp[n];
        return dp[n] = usingDP(n-1, dp) + usingDP(n-2, dp);
    }

    // recursive way -> Give TLE
    int recursive(int n) {
        if(n <= 1) return 1;

        return recursive(n-1) + recursive(n-2);
    }
};