class Solution {
private:
    int solve(string& s, int left, int right,
              vector<vector<int>>& dp)
    {
        if (left < 0 || right >= s.size())
            return 0;

        if (dp[left][right] != -1)
            return dp[left][right];

        if (s[left] == s[right])
        {
            return dp[left][right] =
                2 + solve(s, left - 1, right + 1, dp);
        }

        int delete_fromLeft = solve(s, left - 1, right, dp);
        int delete_fromRight = solve(s, left, right + 1, dp);

        return dp[left][right] =
            max(delete_fromLeft, delete_fromRight);
    }

public:
    int longestPalindromeSubseq(string s)
    {
        int n = s.size();
        int ans = 0;

        vector<vector<int>> dp(n, vector<int>(n, -1));

        for (int i = 0; i < n; i++)
        {
            // Odd length palindrome
            ans = max(ans, 1 + solve(s, i - 1, i + 1, dp));

            // Even length palindrome
            ans = max(ans, solve(s, i - 1, i, dp));
        }

        return ans;
    }
};