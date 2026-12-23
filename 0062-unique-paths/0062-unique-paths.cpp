// class Solution {
// public:
//     int uniquePaths(int m, int n) {
//         if(n==0 || m==0) return 1;
//         else return uniquePaths(n-1,m)+uniquePaths(n,m-1);
        
//     }
// };
class Solution {
public:

    int solve(int m, int n, vector<vector<int>>& dp) {

        // Base case
        if(m == 0 || n == 0)
            return 1;

        // Already calculated
        if(dp[m][n] != -1)
            return dp[m][n];

        // Store answer
        return dp[m][n] = solve(m-1, n, dp)
                        + solve(m, n-1, dp);
    }

    int uniquePaths(int m, int n) {

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return solve(m-1, n-1, dp);
    }
};